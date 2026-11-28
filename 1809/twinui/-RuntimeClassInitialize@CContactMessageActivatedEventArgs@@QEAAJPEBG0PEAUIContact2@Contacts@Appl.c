/*
 * XREFs of ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180437550
 * Callers:
 *     ??$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801BB544 (--$MakeAndInitialize@VCContactCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801BB704 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 *     ??$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801BB7C4 (--$MakeAndInitialize@VCContactPostActivatedEventArgs@@UIActivatedEventArgs@Activation@Applicatio.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1801BB884 (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18002A118 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CContactMessageActivatedEventArgs::RuntimeClassInitialize(
        CContactMessageActivatedEventArgs *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  int v5; // ebx
  BOOL IsStringEmpty; // eax
  unsigned int v7; // ecx
  const unsigned __int16 *v9; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int16 *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  if ( !a4
    || (v5 = AgileGitPtr::Initialize(
               (IAgileReference **)this + 23,
               (__int64)a2,
               &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
               a4),
        v5 >= 0) )
  {
    v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
           (CContactMessageActivatedEventArgs *)((char *)this + 192),
           &v9);
    if ( v5 >= 0 )
    {
      if ( WindowsIsStringEmpty(*((HSTRING *)this + 24)) )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
               (CContactMessageActivatedEventArgs *)((char *)this + 200),
               &v10);
        if ( v5 >= 0 )
        {
          IsStringEmpty = WindowsIsStringEmpty(*((HSTRING *)this + 25));
          v7 = v5;
          if ( IsStringEmpty )
            return (unsigned int)-2147024809;
          return v7;
        }
      }
    }
  }
  return (unsigned int)v5;
}
