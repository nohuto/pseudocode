/*
 * XREFs of ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x1800E64C8
 * Callers:
 *     ?Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800E6778 (-Get@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AE.c)
 * Callees:
 *     LocalFree @ 0x180027060 (LocalFree.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180037250 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x180037F70 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800E80D0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z @ 0x1800E8234 (-SetUserSid@User_NoThrow@Entity@Cache@StateRepository@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        StateRepository::Cache::Entity::User_NoThrow *a2,
        __int64 a3,
        __int64 a4)
{
  void **v6; // rdx
  int Field; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  LPCWSTR v14; // rcx
  BOOL v15; // ebx
  const char *v16; // r9
  int v17; // eax
  LPCWSTR v18; // rcx
  HLOCAL hMem; // [rsp+20h] [rbp-20h] BYREF
  void **p_StringSid; // [rsp+28h] [rbp-18h]
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  LPCWSTR StringSid; // [rsp+60h] [rbp+20h] BYREF

  StringSid = 0LL;
  Sid = 0LL;
  p_StringSid = (void **)&StringSid;
  v23 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"UserSid", (unsigned __int16 **)&Sid);
  if ( v23 )
  {
    v6 = p_StringSid;
    v10 = *p_StringSid;
    *p_StringSid = Sid;
    if ( v10 )
      SRCache_Free(v10, v6, v8, v9);
  }
  if ( Field < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B0,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)Field);
LABEL_16:
    v18 = StringSid;
    StringSid = 0LL;
    if ( v18 )
      SRCache_Free(v18, v11, v12, v13);
    return (unsigned int)Field;
  }
  v14 = StringSid;
  if ( StringSid )
  {
    hMem = 0LL;
    Sid = 0LL;
    p_StringSid = &hMem;
    v23 = 1;
    v15 = ConvertStringSidToSidW(StringSid, &Sid);
    if ( v23 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        p_StringSid,
        Sid);
    if ( v15 )
    {
      v17 = StateRepository::Cache::Entity::User_NoThrow::SetUserSid(a2, hMem);
      Field = v17;
      if ( v17 >= 0 )
      {
        if ( hMem )
          LocalFree(hMem);
        v14 = StringSid;
        goto LABEL_22;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B9,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)(unsigned int)v17);
    }
    else
    {
      Field = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x2B8,
                (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                v16);
    }
    if ( hMem )
      LocalFree(hMem);
    goto LABEL_16;
  }
  *((_QWORD *)a2 + 10) = 0LL;
LABEL_22:
  StringSid = 0LL;
  if ( v14 )
    SRCache_Free(v14, v6, v8, v9);
  *(_QWORD *)a2 = a4;
  return 0LL;
}
