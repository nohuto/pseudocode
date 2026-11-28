/*
 * XREFs of ??0CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800F6D50
 * Callers:
 *     ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800EF6F0 (--$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180008710 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??0?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C50C0 (--0-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@QEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::CTrayAppInfo *__fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::CTrayAppInfo(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  memset_0((char *)this + 32, 0, 0x60uLL);
  Microsoft::WRL::RuntimeClass<IInspectable>::RuntimeClass<IInspectable>(this);
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayAppInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::NotificationsDataModel::TrayScaInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)this + 16);
  return this;
}
