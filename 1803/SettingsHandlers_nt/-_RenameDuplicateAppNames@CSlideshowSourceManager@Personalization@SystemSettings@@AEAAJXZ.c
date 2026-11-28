/*
 * XREFs of ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x1801988E4
 * Callers:
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180197E54 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800108C4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800CC160 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800CE2AC (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x1801946A0 (-Concat@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18019533C (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  int v2; // edi
  unsigned int v3; // r14d
  char v4; // r13
  unsigned int v5; // r15d
  PCWSTR StringRawBuffer; // rax
  HSTRING v7; // rbx
  int v8; // eax
  __int64 v9; // r14
  PCWSTR v10; // rax
  HSTRING v11; // rbx
  int v12; // eax
  unsigned int v14; // [rsp+28h] [rbp-E0h]
  HSTRING v15; // [rsp+30h] [rbp-D8h] BYREF
  HSTRING string[2]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF

  v2 = 0;
  memset_0(Buffer, 0, 0x208uLL);
  v3 = 0;
  do
  {
    if ( v3 >= *((_DWORD *)this + 64) )
      break;
    v4 = 0;
    v14 = v3 + 1;
    v5 = v3 + 1;
    do
    {
      if ( v5 >= *((_DWORD *)this + 64) )
        break;
      if ( Windows::Internal::operator==(
             (HSTRING *)(*((_QWORD *)this + 31) + 24LL * v3),
             (HSTRING *)(*((_QWORD *)this + 31) + 24LL * v5)) )
      {
        v4 = 1;
        StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v5 + 16), 0LL);
        v7 = 0LL;
        v2 = StringCchPrintfW(Buffer, 260LL, L" (%s)", StringRawBuffer);
        v15 = 0LL;
        if ( v2 >= 0 )
        {
          v8 = Windows::Internal::String::_InitializeHelper(&v15, (const WCHAR *)Buffer);
          v7 = v15;
          v2 = v8;
        }
        string[0] = 0LL;
        if ( v2 >= 0 )
        {
          v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 31) + 24LL * v5), &v15, string);
          if ( v2 >= 0 )
            v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 31) + 24LL * v5), string);
          if ( string[0] )
            WindowsDeleteString(string[0]);
        }
        if ( v7 )
          WindowsDeleteString(v7);
      }
      ++v5;
    }
    while ( v2 >= 0 );
    if ( v4 )
    {
      v9 = 3LL * v3;
      v10 = WindowsGetStringRawBuffer(*(HSTRING *)(*((_QWORD *)this + 31) + 8 * v9 + 16), 0LL);
      v11 = 0LL;
      v2 = StringCchPrintfW(Buffer, 260LL, L" (%s)", v10);
      string[0] = 0LL;
      if ( v2 >= 0 )
      {
        v12 = Windows::Internal::String::_InitializeHelper(string, (const WCHAR *)Buffer);
        v11 = string[0];
        v2 = v12;
      }
      v15 = 0LL;
      if ( v2 >= 0 )
      {
        v2 = Windows::Internal::String::Concat((HSTRING *)(*((_QWORD *)this + 31) + 8 * v9), string, &v15);
        if ( v2 >= 0 )
          v2 = Windows::Internal::String::Initialize((HSTRING *)(*((_QWORD *)this + 31) + 8 * v9), &v15);
        if ( v15 )
          WindowsDeleteString(v15);
      }
      if ( v11 )
        WindowsDeleteString(v11);
    }
    v3 = v14;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
