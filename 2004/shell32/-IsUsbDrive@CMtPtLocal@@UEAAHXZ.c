/*
 * XREFs of ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x180352030
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18035075C (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsUsbDrive(CMtPtLocal *this)
{
  int BusType; // eax
  unsigned int v2; // ecx
  enum _STORAGE_BUS_TYPE v4; // [rsp+38h] [rbp+10h] BYREF

  BusType = CMtPtLocal::GetBusType(this, &v4);
  v2 = 0;
  if ( BusType >= 0 )
    return v4 == BusTypeUsb;
  return v2;
}
