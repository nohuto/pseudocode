/*
 * XREFs of ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x18029E620
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18029FFE0 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x1802A0A68 (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802A2D44 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAutoPlayDirect::ProcessFolder(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  HRESULT started; // ebx
  HANDLE FirstFileW; // rsi
  BOOL NextFileW; // eax
  BOOL v6; // eax
  CAutoPlayDirect *v7; // rcx
  int v8; // eax
  PWSTR v9; // rcx
  PWSTR v10; // rcx
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR v13; // [rsp+28h] [rbp-D8h] BYREF
  PWSTR ppszPathOut; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  _WIN32_FIND_DATAW v16; // [rsp+290h] [rbp+190h] BYREF

  ppszPathOut = 0LL;
  started = PathAllocCombine(a2, L"*", 0, &ppszPathOut);
  if ( started >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(ppszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      NextFileW = 1;
      do
      {
        if ( FindFileData.cFileName[0] != 46
          || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
        {
          break;
        }
        NextFileW = FindNextFileW(FirstFileW, &FindFileData);
      }
      while ( NextFileW );
      if ( NextFileW )
      {
        memset_0(&v16, 0, sizeof(v16));
        do
          v6 = FindNextFileW(FirstFileW, &v16);
        while ( v6 && v16.cFileName[0] == 46 && (!v16.cFileName[1] || v16.cFileName[1] == 46 && !v16.cFileName[2]) );
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 || v6 )
        {
          started = _StartDirectAutoPlay(a2);
        }
        else
        {
          v13 = 0LL;
          started = PathAllocCombine(a2, FindFileData.cFileName, 0, &v13);
          if ( started >= 0 )
          {
            v12 = 0;
            started = _IsAutoPlayType(a2, FindFileData.cFileName, &v12);
            if ( started >= 0 )
            {
              if ( v12 )
                v8 = _StartDirectAutoPlay(a2);
              else
                v8 = CAutoPlayDirect::_ExecutePathWithSite(v7, v13);
              started = v8;
            }
          }
          v9 = v13;
          v13 = 0LL;
          CTContainer_PolicyLocalMem::DestroyMem(v9);
        }
      }
      FindClose(FirstFileW);
    }
  }
  v10 = ppszPathOut;
  ppszPathOut = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v10);
  return (unsigned int)started;
}
