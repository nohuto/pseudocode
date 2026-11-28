/*
 * XREFs of ?ContextToObject@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1800EB388
 * Callers:
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800EB428 (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 * Callees:
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x180037B60 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // ebx
  __int64 v7; // r9
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  __int64 *v11; // [rsp+20h] [rbp-28h]
  unsigned __int16 *v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  v11 = a2 + 3;
  v13 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Path", &v12);
  if ( v13 )
  {
    v8 = v12;
    v9 = *v11;
    *v11 = (__int64)v12;
    if ( v9 )
      SRCache_Free(v9, v8, v11, v7);
  }
  if ( Field >= 0 )
  {
    *a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24A,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
}
