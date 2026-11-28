/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803B0338
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803B0500 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803B11A4 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801FD6A0 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  HSTRING v4; // rcx
  char v5; // dl
  __int64 v7; // rdi
  signed int v8; // ebx
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  signed int v11; // eax
  signed int v12; // eax
  HSTRING v13; // rax
  HSTRING_HEADER v15; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v16; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v18; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  v16 = a2;
  v5 = 0;
  v18 = 0LL;
  v17[0] = 0;
  v7 = *((_QWORD *)this + 25);
  v8 = v7 == 0 ? 0x80070490 : 0;
  if ( v7 )
  {
    WindowsDeleteString(0LL);
    v18 = 0LL;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v16, v9);
    v11 = (*(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v7 + 48LL))(
            v7,
            this,
            v10[1].Reserved.Reserved1,
            v17,
            &v18);
    v5 = v17[0];
    v8 = v11;
    v4 = v18;
  }
  if ( v8 < 0 || !v5 )
  {
    v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
            (Microsoft::WRL::Wrappers::HString *)&v18,
            &v16);
    v4 = v18;
    v8 = v12;
  }
  if ( v8 >= 0 )
  {
    v13 = v4;
    v4 = 0LL;
    v18 = 0LL;
    *a3 = v13;
  }
  WindowsDeleteString(v4);
  return (unsigned int)v8;
}
