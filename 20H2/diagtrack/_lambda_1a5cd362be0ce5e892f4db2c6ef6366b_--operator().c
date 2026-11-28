/*
 * XREFs of _lambda_1a5cd362be0ce5e892f4db2c6ef6366b_::operator() @ 0x1801BD0D4
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801C4808 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall lambda_1a5cd362be0ce5e892f4db2c6ef6366b_::operator()(void ***a1)
{
  unsigned int v1; // esi
  unsigned __int64 v3; // rdx
  __int64 v4; // rbx
  unsigned __int64 *v5; // rax
  __int64 v6; // rbx
  void *v7; // rcx
  const struct std::nothrow_t *v8; // rdx

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 80;
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      v5 = (unsigned __int64 *)a1[1];
      v6 = 32 * v4;
      v3 = *v5;
      v7 = *(void **)(v6 + *v5);
      if ( !v7 )
        break;
      operator delete(v7, (const struct std::nothrow_t *)v3);
      operator delete(*(void **)((char *)*a1[1] + v6 + 8), v8);
      v4 = ++v1;
      v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) / 80;
    }
    while ( v1 < v3 );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
