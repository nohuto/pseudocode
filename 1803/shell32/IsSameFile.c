/*
 * XREFs of IsSameFile @ 0x1803CA0E8
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180243FE0 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1803CA06C (-GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 */

__int64 __fastcall IsSameFile(unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  struct _BY_HANDLE_FILE_INFORMATION v5; // [rsp+20h] [rbp-88h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v6; // [rsp+58h] [rbp-50h] BYREF

  if ( !StrCmpICW(a1, a2) )
    return 0LL;
  memset_0(&v6, 0, sizeof(v6));
  result = GetFileInfoByHandle(a1, &v6);
  if ( (int)result >= 0 )
  {
    memset_0(&v5, 0, sizeof(v5));
    result = GetFileInfoByHandle(a2, &v5);
    if ( (int)result >= 0 )
      return v6.dwVolumeSerialNumber != v5.dwVolumeSerialNumber
          || v6.nFileIndexHigh != v5.nFileIndexHigh
          || v6.nFileIndexLow != v5.nFileIndexLow;
  }
  return result;
}
