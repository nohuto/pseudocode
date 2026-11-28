/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804C4F20
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C449C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C489C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C4AC0 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CUADBLog::_QueueDeleteOrRename(__int64 a1, int a2, char *a3, char *a4)
{
  int v8; // edi
  char *v9; // rax
  char *v10; // rbx
  struct _DPA *v11; // rax

  v8 = -2147024882;
  v9 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x414);
  v10 = v9;
  if ( v9 )
    memset_0(v9, 0, 0x414uLL);
  else
    v10 = 0LL;
  if ( v10 )
  {
    *(_DWORD *)v10 = a2;
    v8 = StringCchCopyW(v10 + 4, 260LL, a3);
    if ( v8 >= 0 )
    {
      if ( a2 == 1 )
        v8 = StringCchCopyW(v10 + 524, 260LL, a4);
      if ( v8 >= 0 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
        v11 = *(struct _DPA **)(a1 + 1192);
        if ( (v11 || (v11 = g_pfn_DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v11) != 0LL))
          && DPA_InsertPtr(v11, 0x7FFFFFFF, v10) != -1 )
        {
          v8 = 0;
          v10 = 0LL;
        }
        else
        {
          v8 = -2147024882;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
      }
    }
    if ( v10 )
      CZeroInitNew::operator delete(v10);
  }
  return (unsigned int)v8;
}
