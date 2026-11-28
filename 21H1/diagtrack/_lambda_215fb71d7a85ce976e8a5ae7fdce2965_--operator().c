/*
 * XREFs of _lambda_215fb71d7a85ce976e8a5ae7fdce2965_::operator() @ 0x1801BF378
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1801C7B9C (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEB_WPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_215fb71d7a85ce976e8a5ae7fdce2965_::operator()(void ***a1)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdi
  void *v6; // rcx
  const struct std::nothrow_t *v7; // rdx

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 72;
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      v5 = 3 * v4;
      v6 = (void *)*((_QWORD *)*a1[1] + 3 * v4 + 1);
      if ( !v6 )
        break;
      operator delete(v6, (const struct std::nothrow_t *)v3);
      operator delete(*((void **)*a1[1] + v5 + 2), v7);
      v4 = ++v1;
      v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 72;
    }
    while ( v1 < v3 );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
