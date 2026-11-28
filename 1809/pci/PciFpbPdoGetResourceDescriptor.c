/*
 * XREFs of PciFpbPdoGetResourceDescriptor @ 0x1C0019890
 * Callers:
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C005B450 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdoGetResourceDescriptor(__int64 a1, int a2, _QWORD *a3)
{
  int v3; // edx
  int v4; // edx
  __int64 result; // rax

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        result = a1 + 176;
      else
        result = 0LL;
    }
    else
    {
      result = a1 + 120;
    }
  }
  else
  {
    result = a1 + 64;
  }
  *a3 = result;
  return result;
}
