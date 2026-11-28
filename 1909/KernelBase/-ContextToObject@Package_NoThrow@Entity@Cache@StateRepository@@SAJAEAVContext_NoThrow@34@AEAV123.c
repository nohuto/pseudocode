/*
 * XREFs of ?ContextToObject@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18001C58C
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001C4EC (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x18001C884 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x1800780B8 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // edi
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v12; // rcx
  int Field_UInt64; // eax
  int v14; // ebx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 **v17; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v18; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v19; // [rsp+20h] [rbp-20h]
  unsigned __int16 **v20; // [rsp+20h] [rbp-20h]
  unsigned __int16 *v21; // [rsp+28h] [rbp-18h] BYREF
  char v22; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !a3 || (a3 & 1) != 0 )
  {
    v21 = 0LL;
    v19 = (unsigned __int16 **)(a2 + 8);
    v22 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFullName", &v21);
    if ( v22 )
    {
      v12 = *v19;
      *v19 = v21;
      if ( v12 )
        SRCache_Free();
    }
    if ( Field < 0 )
    {
      v16 = 1268LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
        (const char *)(unsigned int)Field);
      return (unsigned int)Field;
    }
  }
  if ( !a3 || (a3 & 2) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageFamily", (unsigned int *)(a2 + 16));
    if ( Field < 0 )
    {
      v16 = 1272LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 4) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageType", (unsigned int *)(a2 + 24));
    if ( Field < 0 )
    {
      v16 = 1276LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 8) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 28));
    if ( Field < 0 )
    {
      v16 = 1280LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 0x10) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageOrigin", (unsigned int *)(a2 + 32));
    if ( Field < 0 )
    {
      v16 = 1284LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 0x20) != 0 )
  {
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Volume", (unsigned int *)(a2 + 40));
    if ( Field < 0 )
    {
      v16 = 1288LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 0x40) != 0 )
  {
    Field_UInt64 = SRCacheContext_GetField_UInt64(*(_QWORD *)a1, L"OSMaxVersionTested", a2 + 48);
    Field = Field_UInt64;
    if ( Field_UInt64 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FF,
        (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-context.hpp",
        (const char *)(unsigned int)Field_UInt64);
    else
      Field = 0;
    if ( Field < 0 )
    {
      v16 = 1292LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 0x80u) != 0LL )
  {
    v21 = 0LL;
    v17 = (unsigned __int16 **)(a2 + 56);
    v22 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"InstalledLocation", &v21);
    if ( v22 )
    {
      v9 = *v17;
      *v17 = v21;
      if ( v9 )
        SRCache_Free();
    }
    if ( Field < 0 )
    {
      v16 = 1296LL;
      goto LABEL_54;
    }
  }
  if ( !a3 || (a3 & 0x100) != 0 )
  {
    v21 = 0LL;
    v18 = (unsigned __int16 **)(a2 + 64);
    v22 = 1;
    Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLink", &v21);
    if ( v22 )
    {
      v10 = *v18;
      *v18 = v21;
      if ( v10 )
        SRCache_Free();
    }
    if ( Field < 0 )
    {
      v16 = 1300LL;
      goto LABEL_54;
    }
  }
  if ( a3 && (a3 & 0x200) == 0 )
    goto LABEL_30;
  v21 = 0LL;
  v20 = (unsigned __int16 **)(a2 + 72);
  v22 = 1;
  v14 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"MutableLocation", &v21);
  if ( v22 )
  {
    v15 = *v20;
    *v20 = v21;
    if ( v15 )
      SRCache_Free();
  }
  if ( v14 >= 0 )
  {
LABEL_30:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x518,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-package.hpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
}
