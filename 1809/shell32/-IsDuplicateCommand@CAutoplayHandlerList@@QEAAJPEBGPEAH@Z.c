/*
 * XREFs of ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x180311288
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803126E0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::IsDuplicateCommand(
        CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int *v6; // rax
  int v8; // ebp
  int v9; // esi
  int v10; // edi
  PVOID Ptr; // rax
  int v13; // [rsp+20h] [rbp-48h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  v9 = 0;
  v10 = 0;
  if ( v8 > 0 )
  {
    v10 = 1;
    while ( 1 )
    {
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v9);
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 168LL))(Ptr, a2, &v13);
        if ( !v13 )
          break;
      }
      if ( ++v9 >= v8 )
      {
        v10 = *a3;
        goto LABEL_10;
      }
    }
    *a3 = 1;
  }
LABEL_10:
  LOBYTE(v3) = v10 == 0;
  return v3;
}
