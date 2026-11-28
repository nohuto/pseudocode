/*
 * XREFs of ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18034961C
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803497C8 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18034A3E0 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1801B6538 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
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
  __int64 v9; // rax
  signed int v10; // eax
  signed int v11; // eax
  HSTRING v12; // rax
  _BYTE v14[32]; // [rsp+30h] [rbp-40h] BYREF
  const unsigned __int16 *v15; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v17; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0LL;
  v15 = a2;
  v5 = 0;
  v17 = 0LL;
  v16[0] = 0;
  v7 = *((_QWORD *)this + 25);
  v8 = v7 == 0 ? 0x80070490 : 0;
  if ( v7 )
  {
    WindowsDeleteString(0LL);
    v17 = 0LL;
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, &v15);
    v10 = (*(__int64 (__fastcall **)(__int64, CObservableItem *, _QWORD, _BYTE *, HSTRING *))(*(_QWORD *)v7 + 48LL))(
            v7,
            this,
            *(_QWORD *)(v9 + 24),
            v16,
            &v17);
    v5 = v16[0];
    v8 = v10;
    v4 = v17;
  }
  if ( v8 < 0 || !v5 )
  {
    v11 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
            (Microsoft::WRL::Wrappers::HString *)&v17,
            &v15);
    v4 = v17;
    v8 = v11;
  }
  if ( v8 >= 0 )
  {
    v12 = v4;
    v4 = 0LL;
    v17 = 0LL;
    *a3 = v12;
  }
  WindowsDeleteString(v4);
  return (unsigned int)v8;
}
