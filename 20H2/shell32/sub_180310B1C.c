/*
 * XREFs of sub_180310B1C @ 0x180310B1C
 * Callers:
 *     sub_180319CD4 @ 0x180319CD4 (sub_180319CD4.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030A084 @ 0x18030A084 (sub_18030A084.c)
 *     sub_18030A1E0 @ 0x18030A1E0 (sub_18030A1E0.c)
 *     sub_18030A2C8 @ 0x18030A2C8 (sub_18030A2C8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180310B1C(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5, __int64 a6)
{
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v12; // r14
  int v13; // ebx
  __int64 (__fastcall *v14)(__int64, _QWORD, LPVOID *, LPVOID *); // rbx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+38h] [rbp-40h] BYREF

  v9 = 11;
  *(_DWORD *)(a1 + 240) = a4;
  v10 = 0LL;
  switch ( a5 )
  {
    case 1u:
      v9 = 9;
      v10 = L"IdTileKeepSource";
      break;
    case 2u:
      v9 = 10;
      v10 = L"IdTileKeepDest";
      break;
    case 3u:
      v10 = L"IdTileDecideForEach";
      sub_1800B6DA8((_QWORD *)(a1 + 216), a2);
      sub_1800B6DA8((_QWORD *)(a1 + 224), a3);
      break;
    case 4u:
      v9 = 12;
      v10 = L"IdTileKeepAsWork";
      break;
    case 5u:
      v9 = 13;
      v10 = L"IdTileKeepAsPersonal";
      break;
    case 6u:
      v9 = 3;
      v10 = L"IdTileIgnore";
      break;
  }
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a5, 0LL);
  v12 = Int;
  if ( Int )
  {
    v13 = DirectUI::Element::SetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DBF90,
            1,
            Int);
    DirectUI::Value::Release(v12);
    if ( v13 >= 0 )
    {
      pv = 0LL;
      v17 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, LPVOID *))(*(_QWORD *)a2 + 96LL);
      CoTaskMemFree(0LL);
      CoTaskMemFree(0LL);
      v13 = v14(a2, a5, &pv, &v17);
      if ( v13 >= 0 )
      {
        v13 = sub_18030A084((DirectUI::Element *)a1, (const unsigned __int16 *)pv);
        if ( v13 >= 0 )
        {
          v13 = sub_18030A2C8((DirectUI::Element *)a1, (const unsigned __int16 *)v17);
          if ( v13 >= 0 )
          {
            v13 = sub_18030A1E0((DirectUI::Element *)a1, v9);
            if ( v13 >= 0 )
              v13 = DirectUI::Element::SetID((DirectUI::Element *)a1, v10);
          }
        }
      }
      CoTaskMemFree(v17);
      CoTaskMemFree(pv);
      if ( v13 >= 0 )
        *(_QWORD *)(a1 + 232) = a6;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
