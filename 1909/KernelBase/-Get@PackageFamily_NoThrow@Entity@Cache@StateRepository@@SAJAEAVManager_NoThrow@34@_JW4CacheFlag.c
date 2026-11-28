/*
 * XREFs of ?Get@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180090B30
 * Callers:
 *     PublisherFromPackageFullName @ 0x180090F10 (PublisherFromPackageFullName.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x18001C884 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180090C48 (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GUsrcache_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800DED6C (--1-$out_param_t@V-$unique_ptr@$$BY0A@GUsrcache_deleter@Cache@StateRepository@@@wistd@@@details@.c)
 *     ??1Context_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEDDC (--1Context_NoThrow@Cache@StateRepository@@QEAA@XZ.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::Get(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        bool *a5)
{
  int Field; // ebx
  bool *v8; // rbp
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-20h] BYREF
  char v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  if ( a2 )
  {
    v8 = a5;
    v17 = 0LL;
    v9 = StateRepository::Cache::Entity::PackageFamily_NoThrow::Open(
           a1,
           a2,
           (struct StateRepository::Cache::Context_NoThrow *)&v17,
           a5);
    Field = v9;
    if ( v9 >= 0 )
    {
      if ( !*v8 )
        goto LABEL_12;
      v14 = 0LL;
      *(_QWORD *)v13 = a4 + 12;
      v15 = 1;
      Field = StateRepository::Cache::Context_NoThrow::GetField(
                (StateRepository::Cache::Context_NoThrow *)&v17,
                L"Publisher",
                &v14);
      wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],StateRepository::Cache::srcache_deleter>>::~out_param_t<wistd::unique_ptr<unsigned short [0],StateRepository::Cache::srcache_deleter>>(v13);
      if ( Field >= 0 )
      {
        *a4 = a2;
        Field = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x281,
          (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packagefamily.hpp",
          (const char *)(unsigned int)Field);
      }
      if ( Field >= 0 )
      {
LABEL_12:
        Field = 0;
        goto LABEL_13;
      }
      v10 = (unsigned int)Field;
      v11 = 155LL;
    }
    else
    {
      v10 = (unsigned int)v9;
      v11 = 150LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packagefamily.hpp",
      (const char *)v10);
LABEL_13:
    StateRepository::Cache::Context_NoThrow::~Context_NoThrow((StateRepository::Cache::Context_NoThrow *)&v17);
    return (unsigned int)Field;
  }
  Field = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x93,
    (__int64)"onecore\\internal\\base\\inc\\appmodel\\staterepository\\cache\\srcache-entity-packagefamily.hpp",
    (const char *)0x80070057LL);
  return (unsigned int)Field;
}
