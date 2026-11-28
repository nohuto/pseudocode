/*
 * XREFs of FlpSetLocalPortWakePattern @ 0x1C0196318
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008028C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192DE8 (FlpAddLocalPortWolPattern.c)
 *     FlpTryToEnqueuePmRemoveOid @ 0x1C01967C8 (FlpTryToEnqueuePmRemoveOid.c)
 */

__int64 __fastcall FlpSetLocalPortWakePattern(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdi
  int v6; // edi
  int active; // ebp
  __int16 v8; // r9
  __int64 v9; // r9
  unsigned int *v10; // rdi
  __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v15[2]; // [rsp+20h] [rbp-38h]
  int v16[2]; // [rsp+20h] [rbp-38h]
  int v17[2]; // [rsp+20h] [rbp-38h]
  int v18[2]; // [rsp+20h] [rbp-38h]
  size_t Size; // [rsp+30h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF

  v20 = 0LL;
  v4 = *(_QWORD *)(a3 + 40);
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( a2 == -50265846 )
    {
      active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL, 0LL, &v20);
      if ( active < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        v15[0] = active;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x30u,
          (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
          *(_DWORD *)(a1 + 936),
          *(_QWORD *)v15);
      }
      v8 = *(_WORD *)(v4 + 36);
      *(_DWORD *)(v4 + 208) = 0;
      LODWORD(Size) = 34;
      v6 = FlpAddLocalPortWolPattern(
             a1,
             *(unsigned int *)(v4 + 40),
             0LL,
             v8,
             *(_DWORD *)(v4 + 200),
             L"LocalPortPattern",
             Size,
             (_DWORD *)(v4 + 208));
LABEL_25:
      if ( active >= 0 )
      {
        LOBYTE(v9) = 1;
        v13 = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL, v9, &v20);
        if ( v13 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v18[0] = v13;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x33u,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936),
            *(_QWORD *)v18);
        }
      }
      goto LABEL_31;
    }
    v10 = (unsigned int *)(v4 + 208);
    v11 = *v10;
    if ( (_DWORD)v11 )
    {
      if ( (*(_DWORD *)(a1 + 148) & 0xC) != 4 )
      {
        active = NetioNcmActiveReferenceRequest(*(_QWORD *)(a1 + 928), 10LL, 5LL, 0LL, &v20);
        if ( active < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v16[0] = active;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x31u,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936),
            *(_QWORD *)v16);
        }
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v10, 4, 0LL);
        if ( v6 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          v17[0] = v6;
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x32u,
            (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
            *(_DWORD *)(a1 + 936),
            *(_QWORD *)v17);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
        goto LABEL_25;
      }
      v12 = FlpTryToEnqueuePmRemoveOid(a1, 4244701451LL, v11, 2LL);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 904));
      v6 = v12;
    }
    else
    {
      v6 = 0;
    }
LABEL_31:
    FlpDereferenceWolProviderInterface(a1);
    return (unsigned int)v6;
  }
  return (unsigned int)-1073741738;
}
