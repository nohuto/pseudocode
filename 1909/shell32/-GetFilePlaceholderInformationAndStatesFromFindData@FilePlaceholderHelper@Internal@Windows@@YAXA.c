/*
 * XREFs of ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x18043122C
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C6184 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 *     ?InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x1803C7480 (-InitializeWithFindData@CFilePlaceholder@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x1803C8F10 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 * Callees:
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x180431378 (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

void __fastcall Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _WIN32_FIND_DATAW *a2,
        struct FILE_PLACEHOLDER_INFORMATION *a3,
        enum PLACEHOLDER_STATES *a4)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h]

  if ( (*(_BYTE *)this & 0x10) != 0 )
  {
    v4 = -1LL;
  }
  else
  {
    LODWORD(v5) = *((_DWORD *)this + 8);
    HIDWORD(v5) = *((_DWORD *)this + 7);
    v4 = v5;
  }
  *(_QWORD *)&a2->dwFileAttributes = *(_QWORD *)((char *)this + 4);
  *(_QWORD *)&a2->ftCreationTime.dwHighDateTime = *(_QWORD *)((char *)this + 20);
  *(_QWORD *)&a2->ftLastAccessTime.dwHighDateTime = v4;
  a2->ftLastWriteTime.dwHighDateTime = *(_DWORD *)this;
  *(_DWORD *)a3 = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                    (Windows::Internal::FilePlaceholderHelper *)*(unsigned int *)this,
                    *((_DWORD *)this + 9),
                    (unsigned int)a3);
}
