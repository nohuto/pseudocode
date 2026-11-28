/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x1801DBF24
 * Callers:
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x1801D9555 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$1 @ 0x1801D9561 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$2 @ 0x1801D956D (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x1801D9579 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$4 @ 0x1801D9585 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$5 @ 0x1801D9591 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x1801D9B0C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1801D9B18 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1801D9B24 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1801D9B30 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1801D9B3C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1801D9B48 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1801D9B54 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x1801D9B60 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpArgumentSet::SetArgumentUInt32_::_1_::dtor$0 @ 0x1801DA4E5 (_CTpArgumentSet--SetArgumentUInt32_--_1_--dtor$0.c)
 *     _CTpArgumentSet::SetArgumentUInt64_::_1_::dtor$0 @ 0x1801DA56D (_CTpArgumentSet--SetArgumentUInt64_--_1_--dtor$0.c)
 *     _UtilGetMarkerFileData_::_1_::dtor$0 @ 0x1801DABCC (_UtilGetMarkerFileData_--_1_--dtor$0.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801DB2C4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     _UtilGetDeviceClass_::_1_::dtor$0 @ 0x1801DB5D3 (_UtilGetDeviceClass_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$0 @ 0x1801DBB84 (_UtilGetPlatformVersion_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1801DBB90 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1801DBB9C (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1801DD060 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1801DD06C (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1801DD078 (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1801DD2EE (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1801DD5E1 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::~CString(CString *this)
{
  CString::UnInitialize(this, 1);
}
