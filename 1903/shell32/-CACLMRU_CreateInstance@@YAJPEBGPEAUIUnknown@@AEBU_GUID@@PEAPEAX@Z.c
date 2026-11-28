/*
 * XREFs of ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8BE4
 * Callers:
 *     CACLMRU_CreateInstance @ 0x1800F8BD0 (CACLMRU_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CACLMRU@@UEAAKXZ @ 0x1800F8E00 (-Release@CACLMRU@@UEAAKXZ.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F8E30 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CACLMRU_CreateInstance(
        const unsigned __int16 *a1,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // edi
  char *v7; // rax
  char *v8; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  v8 = v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = &CACLMRU::`vftable'{for `IEnumString'};
    *((_QWORD *)v7 + 1) = &CACLMRU::`vftable'{for `IACList'};
    *((_QWORD *)v7 + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
    *((_QWORD *)v7 + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
    *((_DWORD *)v7 + 8) = 1;
    *((_DWORD *)v7 + 12) = 1;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = CACLMRU::Initialize(
           (CACLMRU *)(v8 + 16),
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\RunMRU",
           0x1Au);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_180577090, a3, a4);
    CACLMRU::Release((CACLMRU *)v8);
  }
  return (unsigned int)v6;
}
