/*
 * XREFs of sub_1804AA6D0 @ 0x1804AA6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AA6D0(__int64 a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  __int64 v5; // rdx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  HRESULT v14; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (unsigned int)sub_18007C2F8((__int64)&qword_1805F73C0, a3) )
    return (unsigned int)InitVariantFromBuffer(&xmmword_18060A818, 0x10u, a4);
  if ( (unsigned int)sub_18007C2F8((__int64)&xmmword_1806107D0, v5) )
  {
    LoadStringW(hInstance, 0xC601u, Buffer, 260);
    v8 = Buffer;
    return (unsigned int)sub_1800E39B4(v8, (__int64)a4);
  }
  if ( (unsigned int)sub_18007C2F8((__int64)&unk_180611E00, v7) )
  {
    v8 = L"System.ItemTypeText";
    return (unsigned int)sub_1800E39B4(v8, (__int64)a4);
  }
  if ( (unsigned int)sub_18007C2F8((__int64)&unk_180611EB0, v9)
    || (unsigned int)sub_18007C2F8((__int64)&unk_180611D90, v10) )
  {
    v8 = L"prop:System.ItemTypeText";
    return (unsigned int)sub_1800E39B4(v8, (__int64)a4);
  }
  pPropVar.vt = 0;
  v14 = sub_1804AC020(v11 - 24, v13, v12, &pPropVar);
  if ( v14 >= 0 )
    v14 = PropVariantToVariant(&pPropVar, a4);
  PropVariantClear(&pPropVar);
  return (unsigned int)v14;
}
