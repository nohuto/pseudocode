/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@U_GUID@@@wil@@YA?AV?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@_K@Z @ 0x1803D6F70
 * Callers:
 *     ?GetContextMenuVerbs@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z @ 0x1803D8540 (-GetContextMenuVerbs@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z.c)
 *     ?GetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z @ 0x1803D9870 (-GetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJPEAIPEAPEAU_GUID@@@Z.c)
 *     ?SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1803DD340 (-SetContextMenuVerbs@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z.c)
 *     ?SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD40C (-SetContextMenuVerbsHelper@CStorageProviderRootsCache@@AEAAJPEAUIStorageProviderInfo@@@Z.c)
 *     ?SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z @ 0x1803DD630 (-SetIconOverlayHandlerClsidArray@CStorageProviderInfo@@UEAAJIPEAU_GUID@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<_GUID [0]>(_QWORD *a1, unsigned __int64 a2)
{
  size_t v3; // rsi
  void *v4; // rax
  void *v5; // rbx
  _QWORD *result; // rax

  v3 = 16 * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
    v3 = -1LL;
  v4 = operator new((DirectUI *)v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
    memset_0(v4, 0, v3);
  else
    v5 = 0LL;
  result = a1;
  *a1 = v5;
  return result;
}
