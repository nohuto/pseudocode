/*
 * XREFs of sub_1801C0BF0 @ 0x1801C0BF0
 * Callers:
 *     sub_1801C0A9C @ 0x1801C0A9C (sub_1801C0A9C.c)
 * Callees:
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C0BF0(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        WCHAR *lpString2,
        __int64 a6,
        _QWORD *a7)
{
  HRESULT v9; // ebx
  int inited; // eax
  LPVOID ppv; // [rsp+70h] [rbp-58h] BYREF
  PROPVARIANT ppropvar; // [rsp+78h] [rbp-50h] BYREF
  PCWSTR prgsz[2]; // [rsp+90h] [rbp-38h] BYREF

  *a7 = 0LL;
  v9 = CoCreateInstance(&stru_180603C20, 0LL, 1u, &stru_180624508, &ppv);
  if ( v9 >= 0 )
  {
    if ( CompareStringW(0x7Fu, 0, a3, -1, lpString2, -1) == 2 )
    {
      inited = sub_18007CB14(lpString2, (__int64)&ppropvar);
    }
    else
    {
      prgsz[0] = a3;
      prgsz[1] = lpString2;
      inited = InitPropVariantFromStringVector(prgsz, 2u, &ppropvar);
    }
    v9 = inited;
    if ( inited >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, PROPVARIANT *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, int, const IID *, _QWORD *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             a1,
             0LL,
             &ppropvar,
             L"System.StructuredQueryType.DateTime",
             &pszStart,
             0LL,
             0LL,
             0LL,
             8,
             &stru_1805FABD0,
             a7);
      PropVariantClear(&ppropvar);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
