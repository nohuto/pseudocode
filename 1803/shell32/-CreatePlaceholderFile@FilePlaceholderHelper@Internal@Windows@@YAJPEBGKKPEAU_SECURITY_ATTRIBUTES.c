/*
 * XREFs of ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803C6D4C
 * Callers:
 *     SHELL32_CreatePlaceholderFile @ 0x18022C960 (SHELL32_CreatePlaceholderFile.c)
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x180361CB0 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x180362600 (-Initialize@CFilePlaceholder@@UEAAJPEBGK@Z.c)
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x180363000 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 *     ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x1803BDE74 (-_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1803C7D5C (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLACEHOLDER_STATES@@1@Z @ 0x1803C7FB0 (-UpdateFilePlaceholderStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@AEBW4PLA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1803C6AEC (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x1803C8230 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(
        wchar_t *a1,
        DWORD a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        _QWORD *a8)
{
  int PlaceholderFile; // edi
  DWORD v9; // r10d
  unsigned int v10; // r9d
  char *v11; // rbx
  char *v12; // rax
  void *v14; // [rsp+30h] [rbp-58h]
  HANDLE hObject; // [rsp+50h] [rbp-38h] BYREF

  *a8 = -1LL;
  if ( a5 == 5 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v9 = 35651584;
    if ( a6 != 1 )
      v9 = 0x200000;
    if ( ((a5 - 1) & 0xFFFFFFFC) == 0 && a5 != 3 )
      v9 |= 6u;
    hObject = 0LL;
    PlaceholderFile = CreateFileWithUsnSourceInfo(a1, a2, a3, a4, a5, v9, v14, 1, a7, &hObject);
    if ( PlaceholderFile < 0 )
    {
      v11 = (char *)hObject;
    }
    else
    {
      v11 = (char *)hObject;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
                          (Windows::Internal::FilePlaceholderHelper *)hObject,
                          (void *)a5,
                          a7,
                          v10);
      if ( PlaceholderFile >= 0 )
      {
        v12 = v11;
        v11 = 0LL;
        *a8 = v12;
      }
    }
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
  }
  return (unsigned int)PlaceholderFile;
}
