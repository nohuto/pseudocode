/*
 * XREFs of ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x180019CCC
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800172F0 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180017168 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AHPEBX@Z$1-UnmapViewOfFile@@YAH0@ZU-$integral_con.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180019EF0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180019F10 (--1-$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VMemoryMappedStream.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK$0A@@std@@YA?AV?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1801D3200 (--$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V-$unique_any_t@V-$unique_storage@U-$r.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Create(
        struct Microsoft::Diagnostics::MemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v6; // ebx
  __int64 result; // rax
  const char *v8; // r9
  char *FileMappingW; // rax
  const char *v10; // r9
  unsigned int v11; // ebx
  const void *v12; // rax
  const char *v13; // r9
  unsigned int LastError; // ebx
  struct Microsoft::Diagnostics::MemoryMappedStream **v15; // rax
  struct Microsoft::Diagnostics::MemoryMappedStream *v16; // rcx
  const char *v17; // r9
  int v18; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER FileSize; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v20[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  const void *v22; // [rsp+60h] [rbp+8h] BYREF
  char *v23; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = 2;
  if ( a3 == 2 )
  {
    v6 = 4;
  }
  else if ( a3 != 4 )
  {
    switch ( a3 )
    {
      case 8u:
        v6 = 1;
        break;
      case 0x20u:
        v6 = 36;
        break;
      case 0x40u:
        v6 = 34;
        break;
      case 0x80u:
        v6 = 33;
        break;
      default:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
          (const char *)0x80070057LL,
          v18);
        return 2147942487LL;
    }
  }
  if ( !GetFileSizeEx(a2, &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x49,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
             v8);
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
      (const char *)0x800700DFLL,
      v18);
    return 2147942623LL;
  }
  else
  {
    FileMappingW = (char *)CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
    v23 = FileMappingW;
    if ( (unsigned __int64)(FileMappingW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v12 = MapViewOfFile(FileMappingW, v6, 0, 0, 0LL);
      v22 = v12;
      LOBYTE(v12) = v12 != 0LL;
      if ( (_BYTE)v12 )
      {
        try
        {
          v15 = (struct Microsoft::Diagnostics::MemoryMappedStream **)std::make_unique<Microsoft::Diagnostics::MemoryMappedStream,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>,unsigned long &,0>();
          v16 = *v15;
          *v15 = 0LL;
          *a1 = v16;
          std::unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>::~unique_ptr<Microsoft::Diagnostics::MemoryMappedStream>(v20);
          v22 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v22);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
          result = 0LL;
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x61,
                                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                                 v17);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x5A,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                      v13);
        wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v22);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
        return LastError;
      }
    }
    else
    {
      v11 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x53,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
              v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v23);
      return v11;
    }
  }
  return result;
}
