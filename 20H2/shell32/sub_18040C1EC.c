/*
 * XREFs of sub_18040C1EC @ 0x18040C1EC
 * Callers:
 *     sub_18040D160 @ 0x18040D160 (sub_18040D160.c)
 *     sub_18040D3DC @ 0x18040D3DC (sub_18040D3DC.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_1800E9C80 @ 0x1800E9C80 (sub_1800E9C80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040CA30 @ 0x18040CA30 (sub_18040CA30.c)
 */

__int64 __fastcall sub_18040C1EC(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        int a4,
        __int64 a5)
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v14);
  if ( (int)result >= 0 )
  {
    if ( (**a2)(a2, &unk_180642BA8, &v13) >= 0 )
    {
      if ( (int)sub_1800E9C80(a3, &hMem, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, hMem, v11);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    for ( i = 0; ; ++i )
    {
      result = sub_18001124C(a1);
      if ( !(_DWORD)result || i >= v14 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, HLOCAL *))(*(_QWORD *)a3 + 32LL))(
             a3,
             i,
             &stru_1805F6C38,
             &hMem) >= 0 )
      {
        sub_18040CA30(a1, (_DWORD)a2, (_DWORD)hMem, a4, a5);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
  return result;
}
