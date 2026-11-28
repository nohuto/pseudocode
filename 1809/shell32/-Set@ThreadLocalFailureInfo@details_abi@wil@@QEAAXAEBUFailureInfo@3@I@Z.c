/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800AC9AC
 * Callers:
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800AC830 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800ACB0C (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800ACBAC (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800ACBD8 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800ACC8C (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  char *v3; // r15
  int v4; // eax
  char *v5; // rbp
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  const char *v10; // rdx
  unsigned __int64 v11; // rdi
  const char *v12; // rdx
  SIZE_T v13; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID v15; // rsi
  HANDLE v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  void *v20; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = (char *)this + 16;
  v4 = *((_DWORD *)a2 + 1);
  v5 = (char *)this + 32;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = v4;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 28);
  LOBYTE(v4) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 26) = v4;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 16);
  v8 = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = v8;
  v9 = wil::details::ResultStringSize(*((wil::details **)a2 + 2), (const unsigned __int16 *)a2);
  v11 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v10) + v9;
  v13 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v12) + v11;
  if ( !*((_QWORD *)this + 8) || *((_QWORD *)this + 9) < v13 )
  {
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, v13);
    if ( v15 )
    {
      v16 = GetProcessHeap();
      HeapFree(v16, 0, *((LPVOID *)this + 8));
      *((_QWORD *)this + 8) = v15;
      *((_QWORD *)this + 9) = v13;
    }
  }
  v17 = *((_QWORD *)this + 8);
  if ( v17 )
  {
    v18 = v17 + *((_QWORD *)this + 9);
    v19 = wil::details::WriteResultString<char const *>(v17, v18, *((_QWORD *)a2 + 6), v3);
    v20 = (void *)wil::details::WriteResultString<char const *>(v19, v18, *((_QWORD *)a2 + 15), v5);
    wil::details::WriteResultString<unsigned short const *>(v20);
  }
}
