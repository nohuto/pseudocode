/*
 * XREFs of ?Initialize@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBGPEAPEAG2PEAK@Z @ 0x180322930
 * Callers:
 *     ?InitializeEx@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBG1PEAPEAG22PEAK@Z @ 0x1803229F0 (-InitializeEx@CRecycleBinCleaner@@UEAAJPEAUHKEY__@@PEBG1PEAPEAG22PEAK@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinCleaner::Initialize(
        CRecycleBinCleaner *this,
        HKEY a2,
        char *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  int v8; // ebx
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // r8
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  *a4 = 0LL;
  *a5 = 0LL;
  if ( !a6 )
    return 2147942487LL;
  *a6 = 1;
  v8 = StringCchCopyW((char *)this + 12, 5LL, a3);
  if ( v8 >= 0 )
  {
    v8 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           10291LL,
           v9,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v11,
           (char *)a4);
    if ( v8 >= 0 )
    {
      v8 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             10292LL,
             v10,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v12,
             (char *)a5);
      if ( v8 < 0 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
    }
  }
  return (unsigned int)v8;
}
