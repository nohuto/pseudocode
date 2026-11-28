/*
 * XREFs of ?_InternalQueryInterface@CSearchCompletedCallback@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802527F8
 * Callers:
 *     ?QueryInterface@?$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076A70 (-QueryInterface@-$CComObjectNoLock@VCSearchCompletedCallback@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchCompletedCallback::_InternalQueryInterface(
        CSearchCompletedCallback *this,
        const struct _GUID *a2,
        char **a3)
{
  __int64 result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  char *v9; // rbx

  if ( this )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      (*(void (__fastcall **)(CSearchCompletedCallback *))(*(_QWORD *)this + 8LL))(this);
      result = 0LL;
      *a3 = (char *)this;
      return result;
    }
    v7 = &unk_1802BFFA8;
    while ( 1 )
    {
      v8 = *(v7 - 2);
      if ( !v8 || InlineIsEqualGUID((const struct _GUID *)*(v7 - 2), a2) )
      {
        if ( *v7 == 1LL )
        {
          v9 = (char *)this + *(v7 - 1);
          (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
          result = 0LL;
          *a3 = v9;
          return result;
        }
        result = ((__int64 (__fastcall *)(CSearchCompletedCallback *, const struct _GUID *, char **, _QWORD))*v7)(
                   this,
                   a2,
                   a3,
                   *(v7 - 1));
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
      v7 += 3;
      if ( !*v7 )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}
