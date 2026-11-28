/*
 * XREFs of sub_1801EB3E4 @ 0x1801EB3E4
 * Callers:
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_180205A50 @ 0x180205A50 (sub_180205A50.c)
 *     sub_180206238 @ 0x180206238 (sub_180206238.c)
 *     sub_180207714 @ 0x180207714 (sub_180207714.c)
 *     sub_180208EA4 @ 0x180208EA4 (sub_180208EA4.c)
 *     sub_180212454 @ 0x180212454 (sub_180212454.c)
 *     sub_180422498 @ 0x180422498 (sub_180422498.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EB3E4(__int64 a1, __int64 a2, _DWORD *a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0;
  v5 = CoCreateInstance(&stru_1806279F0, 0LL, 1u, &stru_180627A00, &ppv);
  if ( v5 >= 0 )
  {
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, LPVOID))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"Composition Processor",
             ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(*(_QWORD *)a1 + 24LL))(
               a1,
               ppbc,
               &unk_1805F4668,
               &stru_1805F47A8,
               &v9);
        if ( v5 >= 0 )
        {
          if ( (int)sub_180063AE0(v9, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v11) >= 0 )
          {
            v6 = v11;
            *a3 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v9)[2])(v9);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
