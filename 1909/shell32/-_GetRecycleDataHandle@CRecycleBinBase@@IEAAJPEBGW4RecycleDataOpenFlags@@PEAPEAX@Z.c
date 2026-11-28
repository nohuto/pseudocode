/*
 * XREFs of ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x180471990
 * Callers:
 *     ?_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z @ 0x180472174 (-_ReadCompactData@CRecycleBinBase@@IEAAJPEBU_WIN32_FIND_DATAW@@PEAUCompactData@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18047229C (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 *     ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x180472718 (-_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180471A4C (-_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z.c)
 */

signed int __fastcall CRecycleBinBase::_GetRecycleDataHandle(
        CRecycleBinBase *a1,
        const unsigned __int16 *a2,
        int a3,
        _QWORD *a4)
{
  signed int result; // eax
  DWORD dwCreationDisposition; // ecx
  DWORD v8; // edx
  HANDLE FileW; // rax
  WCHAR FileName[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CRecycleBinBase::_GetRecycleDataPath(a1, a2, FileName, (unsigned __int64)a4);
  if ( result >= 0 )
  {
    dwCreationDisposition = 3;
    v8 = 65537;
    if ( a3 == 2 )
    {
      dwCreationDisposition = 1;
      v8 = 0x40000000;
    }
    FileW = CreateFileW(FileName, v8, a3 != 2 ? 5 : 0, 0LL, dwCreationDisposition, 0, 0LL);
    *a4 = FileW;
    if ( FileW == (HANDLE)-1LL )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
