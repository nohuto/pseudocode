/*
 * XREFs of ?Initialize@CComCatCacheTask@@QEAAJKPEBU_GUID@@K0HPEAX@Z @ 0x180274F48
 * Callers:
 *     SHWriteClassesOfCategories @ 0x180275D60 (SHWriteClassesOfCategories.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

__int64 __fastcall CComCatCacheTask::Initialize(
        CComCatCacheTask *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        const struct _GUID *Src,
        int a6,
        HANDLE hSourceHandle)
{
  unsigned __int64 v7; // rdi
  __int64 v9; // rsi
  bool v11; // zf
  void *v12; // rax
  void *v13; // rax
  HANDLE CurrentProcess; // rax

  v7 = a4;
  v9 = a2;
  if ( a2 )
    v11 = a3 == 0LL;
  else
    v11 = a4 == 0;
  if ( v11 || a4 && !Src )
    return 2147942487LL;
  if ( *((_QWORD *)this + 10) || *((_QWORD *)this + 11) )
    return 1LL;
  if ( a2 )
  {
    v12 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(a2, 0x10uLL));
    *((_QWORD *)this + 10) = v12;
    if ( !v12 )
      return 2147942414LL;
    memcpy_0(v12, a3, 16 * v9);
  }
  *((_DWORD *)this + 18) = v9;
  if ( (_DWORD)v7 )
  {
    v13 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v7, 0x10uLL));
    *((_QWORD *)this + 11) = v13;
    if ( !v13 )
      return 2147942414LL;
    memcpy_0(v13, Src, 16 * v7);
  }
  *((_DWORD *)this + 19) = v7;
  *((_DWORD *)this + 24) = a6;
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)this + 13, 0, 0, 2u);
  }
  return 0LL;
}
