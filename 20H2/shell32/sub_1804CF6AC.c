/*
 * XREFs of sub_1804CF6AC @ 0x1804CF6AC
 * Callers:
 *     sub_1804CF17C @ 0x1804CF17C (sub_1804CF17C.c)
 *     sub_1804CF8C0 @ 0x1804CF8C0 (sub_1804CF8C0.c)
 *     sub_1804D05A0 @ 0x1804D05A0 (sub_1804D05A0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804D076C @ 0x1804D076C (sub_1804D076C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804CF6AC(__int64 a1, LCID a2)
{
  HRESULT v5; // esi
  int (__fastcall ***v6)(_QWORD, void *, __int64 *); // rcx
  __int64 v7; // rdi
  _QWORD *v8; // rdi
  int (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-30h] BYREF
  ITypeLib *pptlib; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 24) && *(_QWORD *)(a1 + 40) )
    return 0LL;
  v5 = 0;
  EnterCriticalSection(&Buf1);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v5 = LoadRegTypeLib(*(const GUID *const *)(a1 + 8), *(_WORD *)(a1 + 16), *(_WORD *)(a1 + 18), a2, &pptlib);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v5 = ((__int64 (__fastcall *)(ITypeLib *, _QWORD, _QWORD))pptlib->lpVtbl[2].QueryInterface)(
             pptlib,
             *(_QWORD *)a1,
             &v11);
      if ( v5 >= 0 )
      {
        v6 = v11;
        v7 = (__int64)v11;
        v9 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
        if ( v11 )
        {
          ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v11)[1])(v11);
          v6 = v11;
        }
        v12 = 0LL;
        if ( (**v6)(v6, &unk_180607458, &v12) >= 0 )
        {
          sub_1800B6DA8(&v9, v12);
          v7 = (__int64)v9;
        }
        v9 = 0LL;
        *(_QWORD *)(a1 + 24) = v7;
        v8 = sub_180040F50(0x18uLL);
        if ( v8 )
        {
          *v8 = sub_1804CD830;
          v8[1] = a1;
          EnterCriticalSection(&Buf1);
          v8[2] = qword_1806D7ED8;
          qword_1806D7ED8 = v8;
          LeaveCriticalSection(&Buf1);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        sub_1800E2310((__int64 *)&v9);
      }
      ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
      sub_1800E2310((__int64 *)&v11);
    }
  }
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( !*(_QWORD *)(a1 + 40) )
      v5 = sub_1804D076C(a1);
  }
  LeaveCriticalSection(&Buf1);
  return (unsigned int)v5;
}
