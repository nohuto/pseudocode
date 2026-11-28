/*
 * XREFs of ?get_IsApplicable@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::get_IsApplicable(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r8
  bool v4; // zf

  v2 = *((_QWORD *)this + 11);
  v3 = byte_180367038;
  switch ( *(_DWORD *)(v2 + 24) )
  {
    case 1:
      v3 = 0;
      if ( !byte_180367038 )
        goto LABEL_12;
      v4 = byte_180367039 == 0;
      break;
    case 2:
      v3 = 0;
      if ( !byte_180367038 )
        goto LABEL_12;
      v4 = byte_18036703A == 0;
      break;
    case 3:
      v3 = 0;
      if ( !byte_180367038 )
        goto LABEL_12;
      v4 = !byte_18036703B;
      break;
    default:
      goto LABEL_12;
  }
  if ( !v4 )
    v3 = 1;
LABEL_12:
  *a2 = v3;
  return 0LL;
}
