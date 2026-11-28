/*
 * XREFs of ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x180335BB0
 * Callers:
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x18033513C (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerSQM::_GetPickerSQMType(__int64 a1)
{
  _DWORD *v1; // r8
  unsigned int v2; // edx
  int v3; // ecx

  v1 = *(_DWORD **)(a1 + 48);
  v2 = -1;
  if ( *v1 )
  {
    switch ( *v1 )
    {
      case 1:
        return 1;
      case 2:
        return 3;
      case 3:
        v3 = v1[29];
        if ( v3 )
        {
          if ( v3 == 1 )
            return 5;
        }
        else
        {
          return 4;
        }
        break;
    }
  }
  else if ( (v1[3] & 0x10) != 0 )
  {
    return (v1[3] & 0x40 | 0x20u) >> 4;
  }
  else
  {
    return 0;
  }
  return v2;
}
