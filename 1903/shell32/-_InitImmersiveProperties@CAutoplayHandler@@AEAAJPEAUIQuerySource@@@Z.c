/*
 * XREFs of ?_InitImmersiveProperties@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x18031AA84
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180316B60 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandler::_InitImmersiveProperties(CAutoplayHandler *this, struct IQuerySource *a2)
{
  char **v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h]

  v2 = (char **)((char *)this + 112);
  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ExtensionID",
         (char *)this + 112) >= 0
    || (result = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, &pszStart, 0LL, v14, v2), (int)result >= 0) )
  {
    if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"PackageId",
           (char *)this + 120) >= 0
      || (result = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, &pszStart, 0LL, v14, (char **)this + 15), (int)result >= 0) )
    {
      if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const struct IInspectable *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             &stru_18060B0F8,
             (char *)this + 136) >= 0
        || (result = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, &pszStart, 0LL, v14, (char **)this + 17),
            (int)result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *, char *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   *((_QWORD *)this + 2),
                   L"AppUserModelID",
                   (char *)this + 128);
        if ( (int)result < 0 )
          return _AllocStringWorker<CTCoAllocPolicy>(v13, v12, &pszStart, 0LL, v14, (char **)this + 16);
      }
    }
  }
  return result;
}
