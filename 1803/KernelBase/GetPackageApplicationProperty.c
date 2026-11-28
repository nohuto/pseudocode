/*
 * XREFs of GetPackageApplicationProperty @ 0x180072590
 * Callers:
 *     GetPackageApplicationPropertyString @ 0x180072520 (GetPackageApplicationPropertyString.c)
 * Callees:
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800CEB98 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 */

__int64 __fastcall GetPackageApplicationProperty(
        ReservedForLocalUse *this,
        unsigned int a2,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a3,
        _DWORD *a4)
{
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  const wchar_t *v13; // r14
  unsigned int v14; // esi
  __int64 result; // rax
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  int v23; // ecx
  int v24; // ecx
  unsigned __int16 v25; // r8
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  char *v28; // r14
  unsigned __int16 v29; // dx
  unsigned __int16 v30; // cx
  __int64 v31; // rax
  unsigned int v32; // edx
  unsigned int v33; // esi
  unsigned int v34; // eax
  char *v35; // rdx
  unsigned int *v36; // r9
  unsigned int v37; // eax
  unsigned int v38; // edx
  int v39; // edi
  int v40; // ecx
  unsigned int v41[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v42; // [rsp+60h] [rbp+30h] BYREF

  if ( !this || !a3 || *(_DWORD *)a3 && !a4 )
    return 87LL;
  if ( a2 <= 9 )
  {
    if ( a2 == 9 )
    {
      v13 = (const wchar_t *)((char *)this + 24);
      goto LABEL_39;
    }
    v16 = a2 - 1;
    if ( !v16 )
    {
      v12 = *((unsigned __int16 *)this + 4);
      v13 = (const wchar_t *)((char *)this + 36);
      goto LABEL_12;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v31 = *((unsigned __int16 *)this + 5);
      v13 = (const wchar_t *)((char *)this + v31 + 36);
      v12 = *((unsigned __int16 *)this + 4) - (_DWORD)v31;
      goto LABEL_12;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v30 = *((_WORD *)this + 6);
      if ( v30 )
        v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 4) + 36);
      else
        v13 = 0LL;
      v12 = v30;
      goto LABEL_12;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v29 = *((_WORD *)this + 7);
      if ( v29 )
        v13 = (const wchar_t *)((char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 4) + 36);
      else
        v13 = 0LL;
      v12 = v29;
      goto LABEL_12;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( !v22 )
        {
          v13 = (const wchar_t *)((char *)this + 20);
          goto LABEL_39;
        }
        if ( v22 != 1 )
          return 87LL;
        v23 = *((_DWORD *)this + 5);
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
              return 15701LL;
            v13 = L"dark";
            v12 = 10;
          }
          else
          {
            v13 = L"light";
            v12 = 12;
          }
        }
        else
        {
          v13 = &word_1801874D4;
          v12 = 2;
        }
LABEL_12:
        v14 = v12;
LABEL_13:
        if ( *(_DWORD *)a3 >= v14 )
        {
          if ( v14 )
            memcpy_0(a4, v13, v14);
          *(_DWORD *)a3 = v12;
          return 0LL;
        }
        *(_DWORD *)a3 = v12;
        return 122LL;
      }
      v25 = *((_WORD *)this + 9);
      if ( v25 )
      {
        v26 = *((unsigned __int16 *)this + 8);
LABEL_42:
        v27 = *((unsigned __int16 *)this + 4);
        v28 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7) + v26;
LABEL_43:
        v13 = (const wchar_t *)&v28[v27 + 36];
LABEL_44:
        v12 = v25;
        goto LABEL_12;
      }
    }
    else
    {
      v25 = *((_WORD *)this + 8);
      if ( v25 )
      {
        v27 = *((unsigned __int16 *)this + 4);
        v28 = (char *)this + *((unsigned __int16 *)this + 6) + *((unsigned __int16 *)this + 7);
        goto LABEL_43;
      }
    }
LABEL_93:
    v13 = 0LL;
    goto LABEL_44;
  }
  v7 = a2 - 10;
  if ( !v7 )
  {
    v25 = *((_WORD *)this + 14);
    if ( v25 )
    {
      v26 = *((unsigned __int16 *)this + 8) + (unsigned __int64)*((unsigned __int16 *)this + 9);
      goto LABEL_42;
    }
    goto LABEL_93;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( *(_DWORD *)a3 < 4u )
    {
      *(_DWORD *)a3 = 4;
      return 122LL;
    }
    v39 = *((unsigned __int16 *)this + 15);
    v42 = 0;
    result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
               this,
               (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
               v41,
               0LL,
               *(void **)v41);
    if ( (_DWORD)result && (_DWORD)result != 122 )
      return result;
    v40 = v39 + v41[0];
    *(_DWORD *)a3 = 4;
    *a4 = v40;
    return 0LL;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v33 = *((_DWORD *)this + 8);
    v34 = *(_DWORD *)a3;
    if ( !*((_WORD *)this + 15) )
    {
LABEL_73:
      v42 = 0;
      v36 = 0LL;
      if ( v34 > v33 )
      {
        v36 = (_DWORD *)((char *)a4 + v33);
        v42 = v34 - v33;
      }
      result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
                 this,
                 (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)&v42,
                 0LL,
                 v36,
                 *(void **)v41);
      if ( (_DWORD)result && (_DWORD)result != 122 )
        return result;
      v37 = v42;
      if ( v42 >= 2 )
        v37 = v42 - 2;
      v38 = v33 + v37 + (v37 + v33 != 0 ? 2 : 0);
      if ( *(_DWORD *)a3 < v38 )
      {
        *(_DWORD *)a3 = v38;
        return 122LL;
      }
      if ( v37 + v33 )
      {
        *(_DWORD *)a3 = v38;
        *(_WORD *)((char *)a4 + v37 + v33) = 0;
      }
      else
      {
        *(_DWORD *)a3 = 0;
      }
      return 0LL;
    }
    if ( v33 >= 6 )
    {
      v33 -= 2;
      if ( a4 && v34 >= v33 )
      {
        if ( *((_DWORD *)this + 8) )
          v35 = (char *)this
              + *((unsigned __int16 *)this + 6)
              + *((unsigned __int16 *)this + 7)
              + *((unsigned __int16 *)this + 8)
              + *((unsigned __int16 *)this + 9)
              + (unsigned __int64)*((unsigned __int16 *)this + 14)
              + *((unsigned __int16 *)this + 4)
              + 36;
        else
          v35 = 0LL;
        memcpy_0(a4, v35, v33);
        v34 = *(_DWORD *)a3;
      }
      goto LABEL_73;
    }
    return 15701LL;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = (const wchar_t *)&v42;
    v42 = *((unsigned __int16 *)this + 15);
    goto LABEL_39;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = *((_DWORD *)this + 8);
    if ( v12 )
      v13 = (const wchar_t *)((char *)this
                            + *((unsigned __int16 *)this + 6)
                            + *((unsigned __int16 *)this + 7)
                            + *((unsigned __int16 *)this + 8)
                            + *((unsigned __int16 *)this + 9)
                            + (unsigned __int64)*((unsigned __int16 *)this + 14)
                            + *((unsigned __int16 *)this + 4)
                            + 36);
    else
      v13 = 0LL;
    goto LABEL_12;
  }
  v32 = v11 - 1;
  if ( v32 )
  {
    if ( v32 == 1 )
      return ReservedForLocalUse::GetDynamicApplicationContentUriRules(this, a3, 0LL, a4, *(void **)v41);
    return 87LL;
  }
  v41[0] = 0;
  v13 = (const wchar_t *)&v42;
  result = ReservedForLocalUse::GetDynamicApplicationContentUriRules(
             this,
             (struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *)v41,
             &v42,
             0LL,
             *(void **)v41);
  if ( !(_DWORD)result || (_DWORD)result == 122 )
  {
LABEL_39:
    v14 = 4;
    v12 = 4;
    goto LABEL_13;
  }
  return result;
}
