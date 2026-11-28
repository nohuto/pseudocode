/*
 * XREFs of ?GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z @ 0x1804176C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x18047E804 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetAssocInfoFromClassKey(
        CFTAssocStore *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        struct IAssocInfo **a5)
{
  CFTAssocInfo *v8; // rax
  struct IAssocInfo *v9; // rcx
  int v10; // edi

  v8 = (CFTAssocInfo *)operator new((DirectUI *)0x660, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v9 = CFTAssocInfo::CFTAssocInfo(v8);
  else
    v9 = 0LL;
  *a5 = v9;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IAssocInfo *, HKEY, _QWORD, const unsigned __int16 *))(*(_QWORD *)v9 + 40LL))(
            v9,
            a2,
            a4,
            a3);
    if ( v10 < 0 )
    {
      operator delete(*a5);
      *a5 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
