/*
 * XREFs of SHGetDriveMedia @ 0x1802B59F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // ebx
  HRESULT v4; // edi
  volatile signed __int32 *v5; // rbp
  volatile signed __int32 *v6; // r14
  DWORD v7; // eax
  volatile signed __int32 *v9; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      if ( (int)sub_180046434(pszDrive, 1u, &v9) >= 0 )
      {
        v5 = v9;
        if ( (int)sub_1800FCCD0(v9, &v10) >= 0 )
        {
          v6 = v10;
          v4 = 0;
          if ( sub_18004640C((__int64)v10) )
            v7 = (*(__int64 (**)(void))(*(_QWORD *)v6 + 248LL))();
          else
            v7 = 0;
          *pdwMediaContent = v7;
          sub_180045DDC((__int64)v6);
        }
        sub_180045DDC((__int64)v5);
      }
    }
  }
  if ( v4 < 0 )
    return v4;
  return v2;
}
