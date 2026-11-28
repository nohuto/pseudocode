/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x1801E61A4
 * Callers:
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$0 @ 0x1801E3781 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$1 @ 0x1801E378D (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$2 @ 0x1801E3799 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$3 @ 0x1801E37A5 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$4 @ 0x1801E37B1 (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateControlSection_::_1_::dtor$5 @ 0x1801E37BD (_CTpRequestMessage--PopulateControlSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x1801E3D8C (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x1801E3D98 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x1801E3DA4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x1801E3DB0 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x1801E3DBC (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x1801E3DC8 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x1801E3DD4 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$7 @ 0x1801E3DE0 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$7.c)
 *     _CTpArgumentSet::SetArgumentUInt32_::_1_::dtor$0 @ 0x1801E4765 (_CTpArgumentSet--SetArgumentUInt32_--_1_--dtor$0.c)
 *     _CTpArgumentSet::SetArgumentUInt64_::_1_::dtor$0 @ 0x1801E47ED (_CTpArgumentSet--SetArgumentUInt64_--_1_--dtor$0.c)
 *     _UtilGetMarkerFileData_::_1_::dtor$0 @ 0x1801E4E4C (_UtilGetMarkerFileData_--_1_--dtor$0.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801E5544 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     _UtilGetDeviceClass_::_1_::dtor$0 @ 0x1801E5853 (_UtilGetDeviceClass_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$0 @ 0x1801E5E04 (_UtilGetPlatformVersion_--_1_--dtor$0.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$1 @ 0x1801E5E10 (_UtilGetPlatformVersion_--_1_--dtor$1.c)
 *     _UtilGetPlatformVersion_::_1_::dtor$2 @ 0x1801E5E1C (_UtilGetPlatformVersion_--_1_--dtor$2.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1801E7217 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1801E7223 (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1801E722F (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1801E74CF (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x1801E77C5 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CString::~CString(CString *this)
{
  CString::UnInitialize(this, 1);
}
