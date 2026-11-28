/*
 * XREFs of SHAssocEnumHandlers @ 0x180027540
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180087420 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1802CA29C (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803AF704 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180026E74 (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ??0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z @ 0x1800275C8 (--0CEnumHandlers@@QEAA@W4ASSOC_FILTER@@@Z.c)
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x180027740 (-Release@CEnumHandlers@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall SHAssocEnumHandlers(PCWSTR pszExtra, ASSOC_FILTER afFilter, IEnumAssocHandlers **ppEnumHandler)
{
  HRESULT v6; // edi
  CEnumHandlers *v7; // rax
  IEnumAssocHandlers *v8; // rbx

  *ppEnumHandler = 0LL;
  v6 = -2147024882;
  v7 = (CEnumHandlers *)operator new(0x378uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = (IEnumAssocHandlers *)CEnumHandlers::CEnumHandlers(v7, afFilter);
  else
    v8 = 0LL;
  if ( v8 )
  {
    if ( (unsigned int)CEnumHandlers::Init((CEnumHandlers *)v8, pszExtra) )
    {
      *ppEnumHandler = v8;
      return 0;
    }
    else
    {
      CEnumHandlers::Release((CEnumHandlers *)v8);
    }
  }
  return v6;
}
