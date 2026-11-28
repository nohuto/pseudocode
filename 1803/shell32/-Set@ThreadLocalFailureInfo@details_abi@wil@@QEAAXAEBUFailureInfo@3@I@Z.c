/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800D7624
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180051088 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800D775C (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800D77F0 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800D7814 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800D78BC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  int v3; // eax
  int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  const char *v9; // rdx
  unsigned __int64 v10; // rdi
  const char *v11; // rdx
  SIZE_T v12; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID v14; // rsi
  HANDLE v15; // rax
  void *v16; // rcx
  void *v17; // rax
  void *v18; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = v3;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 28);
  v6 = *(_DWORD *)a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 7) = v6;
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 16);
  v7 = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 7) = v7;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 2), (const unsigned __int16 *)a2);
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v11) + v10;
  if ( !*((_QWORD *)this + 9) || *((_QWORD *)this + 10) < v12 )
  {
    ProcessHeap = GetProcessHeap();
    v14 = HeapAlloc(ProcessHeap, 8u, v12);
    if ( v14 )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, *((LPVOID *)this + 9));
      *((_QWORD *)this + 9) = v14;
      *((_QWORD *)this + 10) = v12;
    }
  }
  v16 = (void *)*((_QWORD *)this + 9);
  if ( v16 )
  {
    v17 = (void *)wil::details::WriteResultString<char const *>(v16);
    v18 = (void *)wil::details::WriteResultString<char const *>(v17);
    wil::details::WriteResultString<unsigned short const *>(v18);
  }
}
