/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x18012F8F8
 * Callers:
 *     _UtilLoadModFromSystem_::_1_::dtor$0 @ 0x1802B054A (_UtilLoadModFromSystem_--_1_--dtor$0.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1802B055C (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1802B056E (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1802B0580 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1802B0592 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1802B05A4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1802B05B6 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1802B05C8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1802B05DA (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1802B05EC (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1802B0646 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1802B0658 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1802B066A (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1802B6B9F (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
