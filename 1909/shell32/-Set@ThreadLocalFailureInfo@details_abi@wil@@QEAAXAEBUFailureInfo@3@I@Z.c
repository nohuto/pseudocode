/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801994E0
 * Callers:
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18003F1D4 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180104C34 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180104F20 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180104FBC (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x180104FE8 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  _QWORD *v3; // r15
  int v4; // eax
  _QWORD *v5; // rbp
  _QWORD *v6; // r12
  __int64 v9; // rax
  __int64 v10; // rdi
  const char *v11; // rdx
  __int64 v12; // rdi
  const char *v13; // rdx
  SIZE_T v14; // rdi
  HANDLE ProcessHeap; // rax
  LPVOID v16; // rsi
  HANDLE v17; // rax
  char *v18; // rcx
  const unsigned __int16 *v19; // rbx
  char *v20; // rax
  char *v21; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = (_QWORD *)((char *)this + 16);
  v4 = *((_DWORD *)a2 + 1);
  v5 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 2) = 0LL;
  v6 = (_QWORD *)((char *)this + 56);
  *((_DWORD *)this + 2) = v4;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 28);
  LOBYTE(v4) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_BYTE *)this + 26) = v4;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 16);
  v9 = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = v9;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 2), (const unsigned __int16 *)a2);
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), v13) + v12;
  if ( !*((_QWORD *)this + 8) || *((_QWORD *)this + 9) < v14 )
  {
    ProcessHeap = GetProcessHeap();
    v16 = HeapAlloc(ProcessHeap, 8u, v14);
    if ( v16 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, *((LPVOID *)this + 8));
      *((_QWORD *)this + 8) = v16;
      *((_QWORD *)this + 9) = v14;
    }
  }
  v18 = (char *)*((_QWORD *)this + 8);
  if ( v18 )
  {
    v19 = (const unsigned __int16 *)&v18[*((_QWORD *)this + 9)];
    v20 = wil::details::WriteResultString<char const *>(v18, (__int64)v19, *((char **)a2 + 6), v3);
    v21 = wil::details::WriteResultString<char const *>(v20, (__int64)v19, *((char **)a2 + 15), v5);
    wil::details::WriteResultString<unsigned short const *>(v21, v19, *((wil::details **)a2 + 2), v6);
  }
}
