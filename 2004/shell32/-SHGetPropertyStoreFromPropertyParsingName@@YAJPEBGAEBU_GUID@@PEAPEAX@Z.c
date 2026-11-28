/*
 * XREFs of ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802F8C58
 * Callers:
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x1802FA528 (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x18009C070 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x1802F844C (-IsVarTypeValid@@YAHG@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1802FA310 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetPropertyStoreFromPropertyParsingName(unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  int inited; // edi
  int v5; // ebx
  wchar_t *v6; // r15
  unsigned __int16 v7; // r14
  int v8; // r12d
  int NextToken; // eax
  wchar_t *v10; // rbx
  unsigned __int16 v11; // ax
  int v12; // esi
  unsigned __int16 *v13; // rcx
  wchar_t *v14; // rax
  unsigned int v15; // ebx
  void *v16; // rcx
  int v18; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *String; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-40h] BYREF
  void **v21; // [rsp+48h] [rbp-38h]
  wchar_t *EndPtr; // [rsp+50h] [rbp-30h] BYREF
  void *ppv; // [rsp+58h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  v21 = a3;
  ppv = 0LL;
  inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( inited < 0 )
    goto LABEL_49;
  v5 = 0;
  v6 = 0LL;
  v7 = 31;
  v20 = a1;
  v8 = 0;
  while ( 1 )
  {
    String = 0LL;
    NextToken = _GetNextToken(a1, v8, (enum PARSE_TOKEN_TYPE *)&v18, &String, (const unsigned __int16 **)&v20);
    inited = NextToken;
    if ( !NextToken )
    {
      if ( !v5 )
      {
        if ( !v18 )
        {
          v6 = String;
          String = 0LL;
          v5 = 1;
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
        v7 = 31;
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
            v7 = v11;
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
              v8 = 1;
              goto LABEL_40;
            }
            if ( !v18 || v18 == 3 )
            {
              if ( v7 == 31 || v7 == 8 )
              {
                v14 = (wchar_t *)&pszStart;
                if ( String )
                  v14 = String;
                pvar.vt = 31;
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
                inited = InitPropVariantFromStringEx(v13, v7, &pvar);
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
    inited = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               v21);
LABEL_49:
  v15 = 0;
  if ( inited < 0 )
    v15 = inited;
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v15;
}
