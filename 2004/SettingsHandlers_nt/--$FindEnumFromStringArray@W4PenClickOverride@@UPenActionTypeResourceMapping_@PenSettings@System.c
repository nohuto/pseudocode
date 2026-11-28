/*
 * XREFs of ??$FindEnumFromStringArray@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YA?AW4PenClickOverride@@PEAUHSTRING__@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801606E0
 * Callers:
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18015E900 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::FindEnumFromStringArray<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
        HSTRING string,
        __int64 a2)
{
  unsigned int v4; // ebp
  unsigned __int16 **v5; // r8
  __int64 v6; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v9; // ebx
  LPCWCH lpString2[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0;
  v5 = *(unsigned __int16 ***)a2;
  if ( !((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4) )
    return 0xFFFFFFFFLL;
  v6 = 0LL;
  while ( 1 )
  {
    lpString2[0] = 0LL;
    lpString2[1] = (LPCWCH)-1LL;
    lpString2[2] = (LPCWCH)-1LL;
    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)v5[2 * v6 + 1],
                (unsigned __int16 **)lpString2,
                v5) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
        break;
    }
    if ( lpString2[0] )
      CoTaskMemFree((LPVOID)lpString2[0]);
    ++v4;
    v5 = *(unsigned __int16 ***)a2;
    v6 = v4;
    if ( v4 >= (unsigned __int64)((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4) )
      return 0xFFFFFFFFLL;
  }
  v9 = *(_DWORD *)(*(_QWORD *)a2 + 16 * v6);
  if ( lpString2[0] )
    CoTaskMemFree((LPVOID)lpString2[0]);
  return v9;
}
