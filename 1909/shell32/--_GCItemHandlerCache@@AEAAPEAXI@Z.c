/*
 * XREFs of ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18038B078
 * Callers:
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18038B5A0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180036E30 (DSA_DestroyCallback.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CItemHandlerCache *__fastcall CItemHandlerCache::`scalar deleting destructor'(CItemHandlerCache *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)this = &CItemHandlerCache::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, DSA_ClearHandlerInfo, (void *)1);
    *((_QWORD *)this + 2) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, DSA_ClearRegistrationInfo, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
    DestroyWindow(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  operator delete(this);
  return this;
}
