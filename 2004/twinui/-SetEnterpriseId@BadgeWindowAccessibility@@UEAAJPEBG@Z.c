/*
 * XREFs of ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x1801E56D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801E2FE0 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x1801E5564 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ.c)
 */

__int64 __fastcall BadgeWindowAccessibility::SetEnterpriseId(
        IRawElementProviderSimple *this,
        const unsigned __int16 *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (__int64)&this[4],
         (HINSTANCE)&_ImageBase,
         13105LL,
         a2);
  if ( v4 < 0 )
  {
    v5 = 197LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (__int64)&this[7],
         (HINSTANCE)&_ImageBase,
         13106LL,
         a2);
  if ( v4 < 0 )
  {
    v5 = 198LL;
    goto LABEL_3;
  }
  v4 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(this - 3);
  if ( v4 < 0 )
  {
    v5 = 199LL;
    goto LABEL_3;
  }
  return 0LL;
}
