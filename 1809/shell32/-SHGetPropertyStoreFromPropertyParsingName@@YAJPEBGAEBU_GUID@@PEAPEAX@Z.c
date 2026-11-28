/*
 * XREFs of ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802C2AF8
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802C4268 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803872AC (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x1800B0A04 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x1802C233C (-IsVarTypeValid@@YAHG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1802C405C (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 */

__int64 __fastcall SHGetPropertyStoreFromPropertyParsingName(unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  int inited; // edi
  int v5; // ebx
  wchar_t *v6; // r15
  int v7; // r12d
  unsigned __int16 v8; // r14
  int NextToken; // eax
  wchar_t *v10; // rbx
  unsigned __int16 v11; // ax
  int v12; // esi
  unsigned __int16 *v13; // rcx
  wchar_t *v14; // rax
  void *v15; // rcx
  unsigned int v16; // ebx
  int v18; // [rsp+30h] [rbp-39h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-29h] BYREF
  const struct _GUID *v21; // [rsp+48h] [rbp-21h]
  void **v22; // [rsp+50h] [rbp-19h]
  wchar_t *EndPtr; // [rsp+58h] [rbp-11h] BYREF
  void *ppv; // [rsp+60h] [rbp-9h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp-1h] BYREF

  ppv = 0LL;
  v21 = a2;
  v22 = a3;
  inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( inited < 0 )
    goto LABEL_49;
  v5 = 0;
  v20 = a1;
  v6 = 0LL;
  v7 = 0;
  v8 = 31;
  while ( 1 )
  {
    String = 0LL;
    NextToken = _GetNextToken(a1, v7, (enum PARSE_TOKEN_TYPE *)&v18, &String, (const unsigned __int16 **)&v20);
    inited = NextToken;
    if ( !NextToken )
    {
      if ( !v5 )
      {
        if ( !v18 )
        {
          v6 = String;
          v5 = 1;
          String = 0LL;
LABEL_40:
          LocalFree(String);
          goto LABEL_45;
        }
        goto LABEL_39;
      }
      if ( v5 == 1 )
      {
        if ( v18 == 1 )
        {
          v5 = 2;
          goto LABEL_40;
        }
        if ( v18 != 2 )
        {
LABEL_39:
          inited = -2147024809;
          goto LABEL_40;
        }
        v8 = 31;
      }
      else
      {
        if ( v5 == 2 )
        {
          if ( !v18 )
          {
            EndPtr = 0LL;
            v10 = String;
            v11 = wcstol(String, &EndPtr, 16);
            v8 = v11;
            if ( EndPtr == v10 || !(unsigned int)IsVarTypeValid(v11) )
              inited = -2147024809;
            v5 = 3;
            goto LABEL_40;
          }
          goto LABEL_39;
        }
        if ( v5 != 3 )
        {
          if ( v5 == 4 )
          {
            v12 = v18;
            if ( v18 == 2 )
            {
              v7 = 1;
              goto LABEL_40;
            }
            if ( !v18 || v18 == 3 )
            {
              if ( v8 == 31 || v8 == 8 )
              {
                v14 = (wchar_t *)&pszStart;
                pvar.vt = 31;
                if ( String )
                  v14 = String;
                pvar.hVal.QuadPart = (LONGLONG)v14;
                inited = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                           ppv,
                           v6,
                           &pvar);
              }
              else
              {
                v13 = (unsigned __int16 *)&pszStart;
                if ( String )
                  v13 = String;
                inited = InitPropVariantFromStringEx(v13, v8, &pvar);
                if ( inited >= 0 )
                {
                  inited = (*(__int64 (__fastcall **)(void *, wchar_t *, PROPVARIANT *))(*(_QWORD *)ppv + 32LL))(
                             ppv,
                             v6,
                             &pvar);
                  PropVariantClear(&pvar);
                }
              }
              LocalFree(v6);
              v6 = 0LL;
              v5 = v12 == 0 ? 5 : 0;
              goto LABEL_40;
            }
          }
          else if ( v5 == 5 && v18 == 3 )
          {
            v5 = 0;
            goto LABEL_40;
          }
          goto LABEL_39;
        }
        if ( v18 != 2 )
          goto LABEL_39;
      }
      v5 = 4;
      goto LABEL_40;
    }
    if ( NextToken == 1 )
      break;
LABEL_45:
    if ( inited )
      goto LABEL_47;
    a1 = v20;
  }
  if ( v5 && v5 != 5 )
  {
    inited = -2147024809;
    goto LABEL_45;
  }
LABEL_47:
  LocalFree(v6);
  if ( inited >= 0 )
    inited = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, v21, v22);
LABEL_49:
  v15 = ppv;
  v16 = 0;
  if ( inited < 0 )
    v16 = inited;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v16;
}
