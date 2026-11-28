/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x18018682C
 * Callers:
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x180183EDD (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$1 @ 0x180183EE9 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$2 @ 0x180183EF5 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x180183F01 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$4 @ 0x180183F0D (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$5 @ 0x180183F19 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x180184490 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x18018449C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1801844A8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1801844B4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1801844C0 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1801844CC (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1801844D8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x1801844E4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpArgumentSet::SetArgumentUInt32_::_1_::dtor$0 @ 0x180184E3D (_CTpArgumentSet--SetArgumentUInt32_--_1_--dtor$0.c)
 *     _CTpArgumentSet::SetArgumentUInt64_::_1_::dtor$0 @ 0x180184EC1 (_CTpArgumentSet--SetArgumentUInt64_--_1_--dtor$0.c)
 *     _UtilGetMarkerFileData_::_1_::dtor$0 @ 0x18018550C (_UtilGetMarkerFileData_--_1_--dtor$0.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180185C00 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     _UtilGetDeviceClass_::_1_::dtor$0 @ 0x180185F0F (_UtilGetDeviceClass_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$0 @ 0x1801864B0 (_UtilGetPlatformVersion_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1801864BC (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1801864C8 (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x18018791D (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x180187929 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x180187935 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x180187B2E (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x180187E41 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::~CString(CString *this)
{
  CString::UnInitialize(this, 1);
}
