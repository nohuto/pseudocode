/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FFD44
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1803FFC30 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FFCD8 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FFE2C (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x1803FFE98 (-NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

int __fastcall CRecycleBinBaseEnum::NextItem(CRecycleBinBaseEnum *this, char a2, struct _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  bool v7; // zf
  int result; // eax
  char *FirstFile; // rax
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_8;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v7 = FirstFile + 1 == 0LL;
  }
  else
  {
    v7 = !FindNextFileW(v5, a3);
  }
  if ( v7 )
    result = ResultFromKnownLastError();
  else
    result = 0;
LABEL_8:
  if ( a2 )
  {
    if ( result >= 0 )
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), a3->cFileName);
  }
  return result;
}
