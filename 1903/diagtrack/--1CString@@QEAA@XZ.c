/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x1801E6424
 * Callers:
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x1801E3A00 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$1 @ 0x1801E3A0C (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$2 @ 0x1801E3A18 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x1801E3A24 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$4 @ 0x1801E3A30 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$5 @ 0x1801E3A3C (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x1801E400C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1801E4018 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1801E4024 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1801E4030 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1801E403C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1801E4048 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1801E4054 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x1801E4060 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpArgumentSet::SetArgumentUInt32_::_1_::dtor$0 @ 0x1801E49E5 (_CTpArgumentSet--SetArgumentUInt32_--_1_--dtor$0.c)
 *     _CTpArgumentSet::SetArgumentUInt64_::_1_::dtor$0 @ 0x1801E4A6D (_CTpArgumentSet--SetArgumentUInt64_--_1_--dtor$0.c)
 *     _UtilGetMarkerFileData_::_1_::dtor$0 @ 0x1801E50CC (_UtilGetMarkerFileData_--_1_--dtor$0.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E57C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     _UtilGetDeviceClass_::_1_::dtor$0 @ 0x1801E5AD3 (_UtilGetDeviceClass_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$0 @ 0x1801E6084 (_UtilGetPlatformVersion_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1801E6090 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1801E609C (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1801E7497 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1801E74A3 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1801E74AF (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1801E774F (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1801E7A45 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::~CString(CString *this)
{
  CString::UnInitialize(this, 1);
}
