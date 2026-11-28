/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1804728CC
 * Callers:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BA5D8 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x180470DE0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180471770 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180048520 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x180471FC0 (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x1804723F8 (-_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_ReadRecycleData(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct RecycleDataV2 *a3)
{
  signed int RecycleDataHandle; // esi
  unsigned int *v5; // rbx
  void *v6; // rcx
  unsigned __int64 v7; // r8
  int v8; // edi
  void *v9; // rbx
  DWORD v10; // edi
  void *v11; // rcx
  void *v12; // rdi
  HANDLE hFile; // [rsp+30h] [rbp-D0h] BYREF
  DWORD NumberOfBytesRead; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID lpBuffer; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF

  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(this, a2, 1, &hFile);
  if ( RecycleDataHandle >= 0 )
  {
    NumberOfBytesRead = 0;
    if ( !ReadFile(hFile, a3, 0x18u, &NumberOfBytesRead, 0LL) )
    {
      RecycleDataHandle = ResultFromKnownLastError();
      if ( RecycleDataHandle < 0 )
        goto LABEL_26;
    }
    if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
    {
      RecycleDataHandle = 0;
      if ( *(_DWORD *)a3 != 1 )
      {
        if ( *(_DWORD *)a3 == 2 )
        {
          v5 = (unsigned int *)((char *)a3 + 24);
          if ( ReadFile(hFile, (char *)a3 + 24, 4u, &NumberOfBytesRead, 0LL)
            || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
          {
            if ( *v5 )
            {
              v7 = *v5;
              lpBuffer = 0LL;
              RecycleDataHandle = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, v7, &lpBuffer);
              if ( RecycleDataHandle < 0 )
              {
                v9 = lpBuffer;
              }
              else
              {
                v8 = *v5;
                v9 = lpBuffer;
                v10 = 2 * v8;
                if ( ReadFile(hFile, lpBuffer, v10, &NumberOfBytesRead, 0LL)
                  || (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle >= 0) )
                {
                  if ( NumberOfBytesRead == v10 )
                  {
                    v11 = (void *)*((_QWORD *)a3 + 4);
                    v12 = v9;
                    v9 = 0LL;
                    RecycleDataHandle = 0;
                    *((_QWORD *)a3 + 4) = 0LL;
                    CoTaskMemFree(v11);
                    *((_QWORD *)a3 + 4) = v12;
                  }
                  else
                  {
                    RecycleDataHandle = -2147467259;
                  }
                }
              }
              CoTaskMemFree(v9);
            }
          }
        }
        goto LABEL_26;
      }
      if ( SetFilePointer(hFile, 0, 0LL, 0) == -1
        && (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle < 0)
        || !ReadFile(hFile, Buffer, 0x220u, &NumberOfBytesRead, 0LL)
        && (RecycleDataHandle = ResultFromKnownLastError(), RecycleDataHandle < 0) )
      {
LABEL_26:
        CloseHandle(hFile);
        return (unsigned int)RecycleDataHandle;
      }
      if ( NumberOfBytesRead == 544 )
      {
        RecycleDataHandle = 0;
        RecycleDataV2::_Initialize((const struct RecycleDataV1 *)Buffer, a3);
        goto LABEL_26;
      }
    }
    RecycleDataHandle = -2147467259;
    goto LABEL_26;
  }
  return (unsigned int)RecycleDataHandle;
}
