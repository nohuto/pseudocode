/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C00E0954
 * Callers:
 *     FlSetInterface @ 0x1C00AAB70 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C00ABCB0 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rcx
  ULONG v5; // ebx
  int v6; // eax
  int v7; // esi
  _DWORD *v9; // rcx
  int v10; // eax
  ULONG *v11; // rcx
  _DWORD *v12; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v14[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v14, 0, 0x10CuLL);
  v5 = 0;
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v4) || *(_DWORD *)(a1 + 1004) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
    {
      v7 = -1073741637;
      goto LABEL_8;
    }
    v6 = *(_DWORD *)(a1 + 816);
    if ( a2 == -50265846 )
    {
      if ( v6 )
        goto LABEL_7;
      FlpInitializeWolPattern(v14, 6u, &BitMapHeader, &v12);
      v9 = v12;
      *v12 = *(_DWORD *)(a1 + 1272);
      *((_WORD *)v9 + 2) = *(_WORD *)(a1 + 1276);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v10 = 206;
      v14[2] = 70;
      v11 = v14;
    }
    else
    {
      if ( !v6 )
      {
LABEL_7:
        v7 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v7;
      }
      v10 = 4;
      v11 = (ULONG *)(a1 + 816);
    }
    v7 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v11, v10, 0LL);
    if ( v7 >= 0 )
    {
      if ( a2 == -50265846 )
        v5 = v14[37];
      *(_DWORD *)(a1 + 816) = v5;
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}
