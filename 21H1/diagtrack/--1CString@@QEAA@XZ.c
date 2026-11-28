/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x1801326E8
 * Callers:
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x1802AB5AF (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1802AB695 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1802AB6A7 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1802AB6B9 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1802AB713 (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1802AB725 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1802AB737 (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x1802AB7D3 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1802AB7E5 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$5 @ 0x1802AB7F7 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1802B4A8F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1802B4AA1 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1802B4AB3 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1802B4AC5 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1802B4AD7 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1802B4AE9 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
