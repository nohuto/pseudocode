/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C0196158
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008028C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1C00816CC (FlpNdisRequestUnderReference.c)
 *     FlpInitializeWolPattern @ 0x1C0081F24 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONG v7; // ebx
  int v9; // eax
  int v10; // esi
  _DWORD *v11; // rcx
  int v12; // eax
  ULONG *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-178h]
  _DWORD *v15; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v17[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v17, 0, 0x10CuLL);
  v7 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6) && *(_DWORD *)(a1 + 1004) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
  {
    v10 = -1073741637;
    goto LABEL_22;
  }
  v9 = *(_DWORD *)(a1 + 816);
  if ( a2 != -50265846 )
  {
    if ( !v9 )
      goto LABEL_9;
    v12 = 4;
    v13 = (ULONG *)(a1 + 816);
LABEL_13:
    v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v13, v12, 0LL);
    if ( v10 >= 0 )
    {
      if ( a2 == -50265846 )
        v7 = v17[37];
      *(_DWORD *)(a1 + 816) = v7;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      LODWORD(v14) = v10;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
        *(_DWORD *)(a1 + 936),
        v14);
    }
    goto LABEL_22;
  }
  if ( !v9 )
  {
    FlpInitializeWolPattern(v17, 6u, &BitMapHeader, &v15);
    v11 = v15;
    *v15 = *(_DWORD *)(a1 + 1272);
    *((_WORD *)v11 + 2) = *(_WORD *)(a1 + 1276);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v12 = 206;
    v17[2] = 70;
    v13 = v17;
    goto LABEL_13;
  }
LABEL_9:
  v10 = 0;
LABEL_22:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v10;
}
