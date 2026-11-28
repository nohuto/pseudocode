/*
 * XREFs of sub_180040678 @ 0x180040678
 * Callers:
 *     sub_18005C350 @ 0x18005C350 (sub_18005C350.c)
 *     sub_1800D34D0 @ 0x1800D34D0 (sub_1800D34D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180040678(__int64 a1, const GUID *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  void *v12; // rcx
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - 0x47515323A4803EE4LL;
  if ( *(_QWORD *)&a2->Data1 == 0x47515323A4803EE4LL )
    v7 = *(_QWORD *)a2->Data4 - 0x398A98B7B21B51B8LL;
  if ( v7 )
    v8 = *(IUnknown **)(a1 + 96);
  else
    v8 = *(IUnknown **)(a1 + 128);
  v9 = IUnknown_QueryService(v8, a2, &stru_1805F4118, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = sub_180040F50(0x28uLL);
    v11 = v10;
    if ( v10 )
    {
      v12 = ppvOut;
      *(_QWORD *)v10 = &off_18058B0C8;
      *(_DWORD *)(v10 + 8) = 1;
      *(_QWORD *)(v10 + 16) = a1;
      *(_QWORD *)(v10 + 24) = sub_18006F8A0;
      *(_QWORD *)(v10 + 32) = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, __int64))v11)(v11, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
