/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x180128838
 * Callers:
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x1802AB78F (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1802AB875 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1802AB887 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1802AB899 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1802AB8F3 (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1802AB905 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1802AB917 (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1802AB929 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1802AB93B (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1802AB94D (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1802AB95F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1802AB971 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1802AB983 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1802B7978 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CString::~CString(CString *this, const struct std::nothrow_t *a2)
{
  void *v3; // rcx

  v3 = *(void **)this;
  if ( v3 )
  {
    operator delete(v3, a2);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
}
