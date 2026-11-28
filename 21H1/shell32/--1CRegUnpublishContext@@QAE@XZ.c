/*
 * XREFs of ??1CRegUnpublishContext@@QAE@XZ @ 0x69B8909C
 * Callers:
 *     ?_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z @ 0x69B90706 (-_UnpublishAll@CWSDPublisher@@AAEJABU_GUID@@PBGW4UNPUBLISH_ALL_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CRegUnpublishContext::~CRegUnpublishContext(CRegUnpublishContext *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 1);
  *((_DWORD *)this + 1) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  *((_DWORD *)this + 2) = 0;
}
