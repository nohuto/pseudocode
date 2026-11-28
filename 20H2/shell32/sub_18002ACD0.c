/*
 * XREFs of sub_18002ACD0 @ 0x18002ACD0
 * Callers:
 *     sub_18002C26C @ 0x18002C26C (sub_18002C26C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18002585C @ 0x18002585C (sub_18002585C.c)
 *     sub_18002AE64 @ 0x18002AE64 (sub_18002AE64.c)
 *     sub_18002C1F0 @ 0x18002C1F0 (sub_18002C1F0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall sub_18002ACD0(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  int v3; // r15d
  const WCHAR *v5; // rax
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // r14
  unsigned int i; // ebx
  unsigned int v11; // [rsp+30h] [rbp-40h] BYREF
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF

  v3 = a3;
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 72LL))(a3, a2, &propvarIn, v14) >= 0 )
  {
    v5 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
    ppv = 0LL;
    if ( PSGetPropertyDescriptionListFromString(v5, &stru_1805F8C88, &ppv) >= 0
      && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &v11) >= 0 )
    {
      v6 = sub_18002585C();
      v7 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(a1, v7);
      for ( i = 0; i < v11; ++i )
      {
        v13 = 0LL;
        if ( (*(int (__fastcall **)(void *, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               i,
               &stru_1805F6C38,
               &v13) >= 0
          && (int)sub_18002AE64((_DWORD)a1, v6, (_DWORD)Descendent, v3, v13) >= 0 )
        {
          sub_18002C1F0(a1, v6, Descendent);
        }
        sub_180005630(&v13);
      }
    }
    sub_1800E2310(&ppv);
  }
  return PropVariantClear(&propvarIn);
}
