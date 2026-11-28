/*
 * XREFs of sub_1800B48CC @ 0x1800B48CC
 * Callers:
 *     sub_1800C4530 @ 0x1800C4530 (sub_1800C4530.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B48CC(__int64 a1)
{
  unsigned int v2; // edi
  HRESULT v3; // ebx
  HRESULT v4; // eax
  DWORD v5; // ecx
  int v7; // eax
  IStream *value; // [rsp+20h] [rbp-28h] BYREF
  DWORD v9; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  value = 0LL;
  sub_18001DEC0((__int64 *)&value);
  v3 = PSPropertyBag_ReadStream(*(IPropertyBag **)(a1 + 248), L"IconLayouts", &value);
  if ( v3 < 0 )
  {
    if ( v3 == -2147023728 )
      goto LABEL_13;
    if ( v3 != -2147467259 )
      goto LABEL_14;
  }
  if ( v3 == -2147467259 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  if ( value )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 16));
    v3 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C((int)retaddr, 69, (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", v7);
LABEL_14:
      v2 = v3;
      goto LABEL_7;
    }
  }
  v4 = PSPropertyBag_ReadDWORD(*(IPropertyBag **)(a1 + 248), L"IconNameVersion", &v9);
  v5 = 0;
  if ( v4 >= 0 )
    v5 = v9;
  *(_DWORD *)(a1 + 224) = v5;
LABEL_7:
  sub_18001DEC0((__int64 *)&value);
  return v2;
}
