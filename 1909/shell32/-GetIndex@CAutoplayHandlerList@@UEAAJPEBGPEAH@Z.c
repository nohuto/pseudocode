/*
 * XREFs of ?GetIndex@CAutoplayHandlerList@@UEAAJPEBGPEAH@Z @ 0x180314F00
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180317F44 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetIndex(CAutoplayHandlerList *this, const unsigned __int16 *a2, int *a3)
{
  int v3; // eax
  int *v6; // r8
  int v8; // edi
  int v9; // ebx
  PVOID Ptr; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = -1;
  *a3 = -1;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
    v8 = *v6;
  else
    v8 = 0;
  v9 = 0;
  if ( v8 > 0 )
  {
    while ( 1 )
    {
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v9);
      if ( Ptr )
      {
        (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, a2, &v12);
        if ( !v12 )
          break;
      }
      if ( ++v9 >= v8 )
      {
        v3 = *a3;
        return (v3 >> 31) & 0x80070490;
      }
    }
    *a3 = v9;
    v3 = v9;
  }
  return (v3 >> 31) & 0x80070490;
}
