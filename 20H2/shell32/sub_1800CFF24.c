/*
 * XREFs of sub_1800CFF24 @ 0x1800CFF24
 * Callers:
 *     sub_1800CFE84 @ 0x1800CFE84 (sub_1800CFE84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1800CFF24(LPCITEMIDLIST *pv, IStream *pstm)
{
  int result; // eax
  LPCITEMIDLIST v5; // rsi
  __int64 v6; // rax
  char *v7; // rdx
  ULONG v8; // r8d
  __int16 v9; // [rsp+30h] [rbp-28h] BYREF

  result = IStream_Write(pstm, pv, 2u);
  if ( result >= 0 )
  {
    if ( (*(_WORD *)pv & 3) == 1 )
    {
      v5 = pv[1];
      if ( v5 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( *(&v5->mkid.cb + v6) );
      }
      else
      {
        LOWORD(v6) = 0;
      }
      v9 = v6;
      result = ((__int64 (__fastcall *)(IStream *, __int16 *, __int64))pstm->lpVtbl->Write)(pstm, &v9, 2LL);
      if ( result >= 0 )
      {
        result = ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(
                   pstm,
                   v5,
                   (unsigned int)(2 * v9),
                   0LL);
        if ( result >= 0 )
        {
          v7 = (char *)(pv + 2);
          v8 = 4;
          return IStream_Write(pstm, v7, v8);
        }
      }
    }
    else
    {
      if ( (*(_WORD *)pv & 3) != 2 )
        return 0;
      result = IStream_WritePidl(pstm, pv[1]);
      if ( result >= 0 )
      {
        v7 = (char *)pv + 18;
        v8 = 2;
        return IStream_Write(pstm, v7, v8);
      }
    }
  }
  return result;
}
