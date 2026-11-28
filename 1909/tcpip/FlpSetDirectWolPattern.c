/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C00D427C
 * Callers:
 *     FlSetInterface @ 0x1C008C250 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C008D448 (FlpInitializeWolPattern.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONG v7; // ebx
  int v8; // eax
  int v9; // esi
  _DWORD *v11; // rcx
  int v12; // eax
  ULONG *v13; // rcx
  _DWORD *v14; // [rsp+40h] [rbp-158h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-150h] BYREF
  ULONG v16[68]; // [rsp+60h] [rbp-138h] BYREF

  memset(v16, 0, 0x10CuLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v7 = 0;
  if ( (!(unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6) || *(_DWORD *)(a1 + 1004) == 14)
    && RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
  {
    if ( *(_DWORD *)(a1 + 216) || (*(_DWORD *)(a1 + 712) & 1) == 0 )
    {
      v9 = -1073741637;
      goto LABEL_8;
    }
    v8 = *(_DWORD *)(a1 + 816);
    if ( a2 == -50265846 )
    {
      if ( v8 )
        goto LABEL_7;
      FlpInitializeWolPattern(v16, 6u, &BitMapHeader, &v14);
      v11 = v14;
      *v14 = *(_DWORD *)(a1 + 1300);
      *((_WORD *)v11 + 2) = *(_WORD *)(a1 + 1304);
      RtlSetBits(&BitMapHeader, 0, 6u);
      v12 = 206;
      v16[2] = 70;
      v13 = v16;
    }
    else
    {
      if ( !v8 )
      {
LABEL_7:
        v9 = 0;
LABEL_8:
        FlpDereferenceWolProviderInterface(a1);
        return (unsigned int)v9;
      }
      v12 = 4;
      v13 = (ULONG *)(a1 + 816);
    }
    v9 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v13, v12, 0LL);
    if ( v9 >= 0 )
    {
      if ( a2 == -50265846 )
        v7 = v16[37];
      *(_DWORD *)(a1 + 816) = v7;
    }
    goto LABEL_8;
  }
  return 3221225473LL;
}
