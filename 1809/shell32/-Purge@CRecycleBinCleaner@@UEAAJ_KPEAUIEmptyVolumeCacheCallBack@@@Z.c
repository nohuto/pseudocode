/*
 * XREFs of ?Purge@CRecycleBinCleaner@@UEAAJ_KPEAUIEmptyVolumeCacheCallBack@@@Z @ 0x180322AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHEmptyRecycleBinW @ 0x180274CD0 (SHEmptyRecycleBinW.c)
 *     SHQueryRecycleBinW @ 0x180282D30 (SHQueryRecycleBinW.c)
 */

__int64 __fastcall CRecycleBinCleaner::Purge(const WCHAR *this, __int64 a2, struct IEmptyVolumeCacheCallBack *a3)
{
  __int64 i64Size; // rbx
  const WCHAR *v4; // rsi
  struct _SHQUERYRBINFO v7; // [rsp+30h] [rbp-28h] BYREF

  i64Size = 0LL;
  v4 = this + 6;
  memset(&v7, 0, sizeof(v7));
  if ( a3 )
  {
    v7.cbSize = 24;
    SHQueryRecycleBinW(this + 6, &v7);
    i64Size = v7.i64Size;
  }
  SHEmptyRecycleBinW(0LL, v4, 7u);
  if ( a3 )
    ((void (__fastcall *)(struct IEmptyVolumeCacheCallBack *, __int64, __int64, __int64, _QWORD))a3->lpVtbl->PurgeProgress)(
      a3,
      i64Size,
      i64Size,
      1LL,
      0LL);
  return 0LL;
}
