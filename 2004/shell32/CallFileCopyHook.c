/*
 * XREFs of CallFileCopyHook @ 0x18011FDE0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CallCopyHooks @ 0x18023240C (CallCopyHooks.c)
 */

__int64 __fastcall CallFileCopyHook(
        void *p,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  struct _DPA *v12; // rax
  __int16 v14; // [rsp+20h] [rbp-68h]
  struct _DPA *v15; // [rsp+50h] [rbp-38h] BYREF

  v12 = g_pfn_DPA_Create(1);
  v15 = v12;
  if ( !v12 || DPA_InsertPtr(v12, 0x7FFFFFFF, p) == -1 )
    return 6LL;
  v14 = a4;
  return CallCopyHooks(&v15, 0LL, a2, a3, v14, a5, a6, a7, a8);
}
