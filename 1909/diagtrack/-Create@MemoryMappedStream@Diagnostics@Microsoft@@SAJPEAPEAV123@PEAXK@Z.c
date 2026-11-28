/*
 * XREFs of ?Create@MemoryMappedStream@Diagnostics@Microsoft@@SAJPEAPEAV123@PEAXK@Z @ 0x1800E94CC
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003FA8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK$0A@@std@@YA?AV?$unique_ptr@VMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VMemoryMappedStream@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AHPEBX@Z$1?UnmapViewOfFile@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1800E6FCC (--$make_unique@VMemoryMappedStream@Diagnostics@Microsoft@@V-$unique_any_t@V-$unique_storage@U-$r.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MemoryMappedStream::Create(
        struct Microsoft::Diagnostics::MemoryMappedStream **a1,
        void *a2,
        DWORD a3)
{
  DWORD v6; // edi
  __int64 result; // rax
  const char *v8; // r9
  char *FileMappingW; // rbx
  const char *v10; // r9
  unsigned int v11; // edi
  LPVOID v12; // rax
  const char *v13; // r9
  unsigned int LastError; // edi
  struct Microsoft::Diagnostics::MemoryMappedStream **v15; // rax
  struct Microsoft::Diagnostics::MemoryMappedStream *v16; // rcx
  void *v17; // rdi
  const void *v18; // rcx
  const char *v19; // r9
  void *v20[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LARGE_INTEGER FileSize; // [rsp+70h] [rbp+8h] BYREF
  LPVOID v24; // [rsp+88h] [rbp+20h] BYREF

  v20[1] = (void *)-2LL;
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
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
          (const char *)0x80070057LL);
        return 2147942487LL;
    }
  }
  if ( !GetFileSizeEx(a2, &FileSize) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x49,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
             v8);
  if ( FileSize.HighPart )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
      (const char *)0x800700DFLL);
    return 2147942623LL;
  }
  else
  {
    FileMappingW = (char *)CreateFileMappingW(a2, 0LL, a3, 0, 0, 0LL);
    v20[2] = FileMappingW;
    if ( ((unsigned __int64)(FileMappingW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v12 = MapViewOfFile(FileMappingW, v6, 0, 0, 0LL);
      v24 = v12;
      if ( v12 )
      {
        try
        {
          v15 = (struct Microsoft::Diagnostics::MemoryMappedStream **)std::make_unique<Microsoft::Diagnostics::MemoryMappedStream,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (void const *),&int UnmapViewOfFile(void const *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>,unsigned long &,0>(
                                                                        v20,
                                                                        (__int64 *)&v24,
                                                                        (unsigned int *)&FileSize);
          v16 = *v15;
          *v15 = 0LL;
          *a1 = v16;
          v17 = v20[0];
          if ( v20[0] )
          {
            v18 = (const void *)*((_QWORD *)v20[0] + 1);
            if ( v18 )
              UnmapViewOfFile(v18);
            operator delete(v17);
          }
          CloseHandle(FileMappingW);
          result = 0LL;
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x61,
                                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                                 v19);
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x5A,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
                      v13);
        CloseHandle(FileMappingW);
        return LastError;
      }
    }
    else
    {
      v11 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x53,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\MemoryMappedStream.h",
              v10);
      if ( (unsigned __int64)(FileMappingW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(FileMappingW);
      return v11;
    }
  }
  return result;
}
