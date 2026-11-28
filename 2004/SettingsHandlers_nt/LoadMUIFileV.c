/*
 * XREFs of LoadMUIFileV @ 0x1801E0848
 * Callers:
 *     LoadMUIFile @ 0x1801E096C (LoadMUIFile.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x180013344 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     RcConfig_Load @ 0x1801E05DC (RcConfig_Load.c)
 *     MapMUIFile @ 0x1801E0628 (MapMUIFile.c)
 *     GetOSType @ 0x1801E0718 (GetOSType.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

HMODULE LoadMUIFileV(HMODULE a1, const unsigned __int16 *a2, ...)
{
  HMODULE v4; // rbx
  int v5; // ebx
  char OSType; // al
  HRSRC v7; // rdi
  HRSRC v8; // rax
  wchar_t Buffer[264]; // [rsp+20h] [rbp-238h] BYREF
  va_list va; // [rsp+270h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( !a1 )
    return 0LL;
  v4 = 0LL;
  if ( (int)StringCchVPrintfW(Buffer, 260LL, a2, va) >= 0 )
  {
    v5 = GetOSType() & 0x26;
    OSType = GetOSType();
    v4 = MapMUIFile((const WCHAR *)Buffer, OSType & 0x38, v5);
    if ( v4 )
    {
      v7 = RcConfig_Load(a1);
      v8 = RcConfig_Load(v4);
      if ( v7 && v8 )
      {
        if ( *(_DWORD *)v7 == -20054323
          && *(_DWORD *)v8 == -20054323
          && *(_QWORD *)(v7 + 7) == *(_QWORD *)(v8 + 7)
          && *(_QWORD *)(v7 + 9) == *(_QWORD *)(v8 + 9) )
        {
          return v4;
        }
      }
      else
      {
        SetLastError(0xDu);
      }
      if ( ((unsigned __int8)v4 & 1) != 0 )
        UnmapViewOfFile(v4);
      else
        FreeLibrary(v4);
      return 0LL;
    }
  }
  return v4;
}
