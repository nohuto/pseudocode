/*
 * XREFs of FltpInitializeInterface @ 0x1C01B4B40
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C0133778 (WPP_SF_Dd.c)
 *     FltpSetIdentifier @ 0x1C01B4F30 (FltpSetIdentifier.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int *v3; // rsi
  __int64 result; // rax
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-88h]
  _BYTE Src[32]; // [rsp+60h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (int *)(a1 + 1000);
  result = FlpNdisRequestUnderReference(a1, 0, 0, 251724036, a1 + 1000, 4, 0LL);
  if ( (int)result < 0 )
    return result;
  *(_DWORD *)(a1 + 836) = 251724033;
  *(_BYTE *)(a1 + 984) = 0;
  *a2 = 0;
  v7 = *v3;
  v8 = *v3;
  *(_DWORD *)(a1 + 1016) = 1;
  v9 = v8 - 1;
  if ( !v9 )
    return 3221225473LL;
  v10 = v9 - 1;
  if ( !v10 )
  {
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1300), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724033, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    memset(Src, 0, sizeof(Src));
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 928, 8, Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 986) + a1 + 1300), Src, *(unsigned __int8 *)(a1 + 986));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724034, (__int64)Src, *(unsigned __int8 *)(a1 + 986), 0LL);
    }
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFF8F;
    goto LABEL_39;
  }
  v11 = v10 - 9;
  if ( !v11 )
  {
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      *(_DWORD *)(a1 + 1012) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 988) = 0;
      goto LABEL_39;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v15 = 11;
    goto LABEL_32;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    if ( *(_WORD *)(v2 + 92) == 23 )
    {
      v17 = *(_DWORD *)(a1 + 1012) & 0xFFFFFE3D;
      *(_BYTE *)(a1 + 988) = 0;
      *(_DWORD *)(a1 + 1012) = v17 | 0xA10;
      goto LABEL_39;
    }
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v15 = 10;
LABEL_32:
    WPP_SF_d(
      *((_QWORD *)v14 + 3),
      v15,
      (__int64)&WPP_236ff31bff693c6c273bd9a7df06dfef_Traceguids,
      *(_DWORD *)(a1 + 936));
    return 3221225473LL;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        LODWORD(v18) = v7;
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_236ff31bff693c6c273bd9a7df06dfef_Traceguids,
          *(_DWORD *)(a1 + 936),
          v18);
      }
      return 3221225473LL;
    }
    *(_DWORD *)(a1 + 1012) |= 0x200u;
    *(_DWORD *)(a1 + 952) = 1280;
    goto LABEL_39;
  }
  if ( *(_WORD *)(v2 + 92) != 23 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      return 3221225473LL;
    }
    v15 = 12;
    goto LABEL_32;
  }
  v16 = *(_DWORD *)(a1 + 1012) & 0xFFFFFF7F;
  *(_BYTE *)(a1 + 988) = 0;
  *(_DWORD *)(a1 + 1012) = v16 | 2;
  *(_QWORD *)(a1 + 1306) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
  *(_BYTE *)(a1 + 986) = 30;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
  FlTeredoInterface = (PVOID)a1;
LABEL_39:
  if ( *v3 != 2 )
    *(_DWORD *)(a1 + 1308) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
