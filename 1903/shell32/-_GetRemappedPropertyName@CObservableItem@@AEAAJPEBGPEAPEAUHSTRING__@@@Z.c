/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803AE7A8
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AE95C (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x1803AF5E8 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180200A08 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetRemappedPropertyName(
        CObservableItem *this,
        const unsigned __int16 *a2,
        HSTRING *a3)
{
  HSTRING v3; // rbx
  __int64 v5; // rdi
  unsigned int v7; // r8d
  HSTRING_HEADER *v8; // rax
  int v9; // edi
  HSTRING_HEADER v11; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v12; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v14; // [rsp+60h] [rbp-10h] BYREF

  v3 = 0LL;
  v12 = a2;
  *a3 = 0LL;
  v5 = *((_QWORD *)this + 25);
  v13[0] = 0;
  v14 = 0LL;
  if ( !v5
    || (WindowsDeleteString(0LL),
        v14 = 0LL,
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, &v12, v7),
        v9 = (*(__int64 (__fastcall **)(__int64, CObservableItem *, PVOID, _BYTE *, HSTRING *))(*(_QWORD *)v5 + 48LL))(
               v5,
               this,
               v8[1].Reserved.Reserved1,
               v13,
               &v14),
        v9 < 0)
    || !v13[0] )
  {
    v9 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((Microsoft::WRL::Wrappers::HString *)&v14, &v12);
  }
  if ( v9 < 0 )
  {
    v3 = v14;
  }
  else
  {
    *a3 = v14;
    v14 = 0LL;
  }
  WindowsDeleteString(v3);
  return (unsigned int)v9;
}
