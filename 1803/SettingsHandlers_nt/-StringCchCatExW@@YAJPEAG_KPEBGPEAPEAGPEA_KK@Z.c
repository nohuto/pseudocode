/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18020FA84
 * Callers:
 *     ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x18020F6A4 (-SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     StringCopyWorkerW_2 @ 0x18020FAE8 (StringCopyWorkerW_2.c)
 *     StringLengthWorkerW @ 0x18020FB5C (StringLengthWorkerW.c)
 */

int __fastcall StringCchCatExW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, unsigned __int16 **a4)
{
  int result; // eax
  __int64 v6; // r11
  size_t v7; // [rsp+20h] [rbp-18h]
  size_t pcchLength; // [rsp+58h] [rbp+20h] BYREF

  pcchLength = (size_t)a4;
  result = StringLengthWorkerW(a1, a2, &pcchLength);
  if ( result >= 0 )
  {
    result = 0;
    if ( pcchLength == 436 || pcchLength == 435 )
    {
      if ( *a3 )
        return v6 != 0 ? -2147024774 : -2147024809;
    }
    else
    {
      return StringCopyWorkerW_2((STRSAFE_LPWSTR)(v6 + 2 * pcchLength), 436 - pcchLength, &pcchLength, a3, v7);
    }
  }
  return result;
}
