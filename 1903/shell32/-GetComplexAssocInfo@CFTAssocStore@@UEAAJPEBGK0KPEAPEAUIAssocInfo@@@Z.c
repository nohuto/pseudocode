/*
 * XREFs of ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z @ 0x180417760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x18047E804 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetComplexAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IAssocInfo **a6)
{
  CFTAssocInfo *v9; // rax
  struct IAssocInfo *v10; // rcx
  int v11; // edi

  v9 = (CFTAssocInfo *)operator new((DirectUI *)0x660, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CFTAssocInfo::CFTAssocInfo(v9);
  else
    v10 = 0LL;
  *a6 = v10;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
            v10,
            a3,
            a2,
            a5,
            a4);
    if ( v11 < 0 )
    {
      operator delete(*a6);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
