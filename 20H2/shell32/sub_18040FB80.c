/*
 * XREFs of sub_18040FB80 @ 0x18040FB80
 * Callers:
 *     sub_18041052C @ 0x18041052C (sub_18041052C.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     sub_1800E9C80 @ 0x1800E9C80 (sub_1800E9C80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180410230 @ 0x180410230 (sub_180410230.c)
 */

__int64 __fastcall sub_18040FB80(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int i; // ebx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-20h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a3 + 24LL))(a3, &v13);
  if ( (int)result >= 0 )
  {
    if ( (**a2)(a2, &unk_180642BA8, &v12) >= 0 )
    {
      if ( (int)sub_1800E9C80(a3, &hMem, &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64, HLOCAL, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, hMem, v10);
        LocalFree(hMem);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    for ( i = 0; ; ++i )
    {
      result = sub_18001124C(a1);
      if ( !(_DWORD)result || i >= v13 )
        break;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, HLOCAL *))(*(_QWORD *)a3 + 32LL))(
             a3,
             i,
             &stru_1805F6C38,
             &hMem) >= 0 )
      {
        sub_180410230(a1, a2, hMem, a4);
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
    }
  }
  return result;
}
