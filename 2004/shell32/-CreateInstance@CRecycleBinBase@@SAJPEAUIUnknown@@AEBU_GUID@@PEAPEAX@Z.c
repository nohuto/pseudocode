/*
 * XREFs of ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180083DF0
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180083C80 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180083EB0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinBase::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  _QWORD *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi

  *a3 = 0LL;
  v4 = operator new(0x90uLL);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 34) = 0;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[15] = 0LL;
    *v4 = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    v4[1] = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    v4[2] = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    *((_DWORD *)v4 + 35) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = QISearch(v5, &stru_1805902A0, &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, a3);
    CRecycleBinBase::Release((CRecycleBinBase *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
