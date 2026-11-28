/*
 * XREFs of sub_18030C808 @ 0x18030C808
 * Callers:
 *     sub_18030F060 @ 0x18030F060 (sub_18030F060.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BED8 @ 0x18029BED8 (sub_18029BED8.c)
 *     sub_180300634 @ 0x180300634 (sub_180300634.c)
 *     sub_180316EA4 @ 0x180316EA4 (sub_180316EA4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18030C808(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v6)(__int64, HSTRING, __int64 *); // rbx
  HSTRING *v7; // rax
  int ActivationFactory; // ebx
  HSTRING *v9; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF

  v13 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a2 + 56LL);
  v7 = sub_18029BED8(string, L"Windows.SystemToast.Explorer");
  ActivationFactory = v6(a2, *v7, &v13);
  if ( ActivationFactory >= 0 )
  {
    if ( *(_QWORD *)(a1 + 352)
      || (v9 = sub_180300634(string),
          ActivationFactory = RoGetActivationFactory(*v9, &unk_1806049B8, a1 + 352),
          ActivationFactory >= 0) )
    {
      v12 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 352) + 48LL))(
                            *(_QWORD *)(a1 + 352),
                            a3,
                            &v12);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = sub_180316EA4(a1, v12);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 48LL))(v13, v12);
          if ( ActivationFactory >= 0 )
            *(_BYTE *)(a1 + 376) = 0;
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return (unsigned int)ActivationFactory;
}
