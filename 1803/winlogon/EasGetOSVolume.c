/*
 * XREFs of EasGetOSVolume @ 0x140064750
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140064F20 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1400659B8 (StringCopyWorkerW_1.c)
 */

signed int __fastcall EasGetOSVolume(wchar_t *a1, size_t a2)
{
  signed int result; // eax
  WCHAR *v4; // rdi
  size_t v5; // rbx
  UINT SystemWindowsDirectoryW; // ecx
  size_t v7; // [rsp+20h] [rbp-18h]
  size_t v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  result = StringCopyWorkerW_1(a1, a2, &v8, L"\\\\.\\", v7);
  v4 = (WCHAR *)&a1[v8];
  v5 = 260 - v8;
  if ( (int)(result + 0x80000000) >= 0 && result != -2147024774 )
  {
    v5 = v8;
    v4 = (WCHAR *)v8;
  }
  if ( result >= 0 )
  {
    if ( v5 > 0xFFFFFFFF )
    {
      return -2147024362;
    }
    else
    {
      SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(v4, v5);
      if ( SystemWindowsDirectoryW )
      {
        v4[2] = 0;
        result = 0;
        if ( SystemWindowsDirectoryW > (unsigned int)v5 )
          return -2147024809;
      }
      else
      {
        result = GetLastError();
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
