/*
 * XREFs of GetConfigDescriptor @ 0x1C00260C4
 * Callers:
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     WPP_RECORDER_SF_dD @ 0x1C00112A0 (WPP_RECORDER_SF_dD_ea_1C00112A0.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011374 (WPP_RECORDER_SF_ddd.c)
 *     TryGetConfigDescriptor @ 0x1C0026CC0 (TryGetConfigDescriptor.c)
 */

__int64 __fastcall GetConfigDescriptor(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // edi
  int ConfigDescriptor; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // esi
  int v11; // [rsp+20h] [rbp-58h]
  void *Src; // [rsp+28h] [rbp-50h]
  size_t Size; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+40h] [rbp-38h] BYREF
  char v15; // [rsp+90h] [rbp+18h] BYREF
  size_t v16; // [rsp+98h] [rbp+20h] BYREF

  LODWORD(v16) = 0;
  v15 = 0;
  v4 = 1;
  while ( 1 )
  {
    ConfigDescriptor = TryGetConfigDescriptor(a1, a2, (unsigned int)&v15, (unsigned int)&v14, (__int64)&v16);
    v9 = ConfigDescriptor;
    if ( ConfigDescriptor >= 0 )
      break;
    if ( v4 >= 3 )
    {
      if ( v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dD(*(_QWORD *)(a1 + 1368), v6, v7, v8, v11, (int)Src);
        LODWORD(Size) = v16;
        RecordStartFailData(a1, v9, v14, -1610612730, 1128552006, *(void **)(a1 + 48), Size);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Size) = ConfigDescriptor;
          LODWORD(Src) = 3;
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x1Eu,
            (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
            Src,
            Size);
        }
        LODWORD(Size) = v16;
        RecordStartFailData(a1, v9, v14, -1610612735, 1195590726, *(void **)(a1 + 48), Size);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Src) = a2;
        WPP_RECORDER_SF_ddd(
          *(_QWORD *)(a1 + 1368),
          v6,
          v7,
          0x1Cu,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
      }
      v15 = 0;
    }
    if ( ++v4 > 3 )
      return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v6, 1, 27, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids, v4);
  }
  return v9;
}
