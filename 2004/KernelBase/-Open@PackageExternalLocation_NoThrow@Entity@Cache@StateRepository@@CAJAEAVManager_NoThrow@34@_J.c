/*
 * XREFs of ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800EB524
 * Callers:
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800EB448 (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800384F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  const wchar_t *v8; // r14
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // rsi
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  _BYTE *v15; // rax
  signed int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE *v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  _WORD *v23; // rax
  __int64 v24; // rax
  _WORD *v25; // rcx
  __int64 i; // rdx
  _WORD *v27; // rax
  wchar_t *v28; // rax
  __int64 v29; // rdx
  wchar_t v30; // cx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rcx
  _BYTE *v37; // rcx
  _BYTE *v41; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v42[512]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+238h] [rbp+138h]
  __int64 v44; // [rsp+240h] [rbp+140h]
  void *Src; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v47; // [rsp+258h] [rbp+158h] BYREF
  char v48; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(&v41, 0, 0x208uLL);
  v6 = v42;
  v7 = 256LL;
  v43 = 0LL;
  v8 = L"PackageExternalLocation\\Data\\";
  v44 = 256LL;
  v9 = 0LL;
  Src = v42;
  v10 = 0LL;
  v11 = 0LL;
  v12 = L"PackageExternalLocation\\Data\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL);
      v16 = -2147024809;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE4,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
        (const char *)(unsigned int)v16);
      goto LABEL_55;
    }
    v13 = v11 + 1;
    if ( *v12 != 94 )
      v13 = v11;
    ++v12;
    v11 = v13;
  }
  while ( *v12 );
  v14 = v10 + v13 + 1;
  if ( v14 > 0x100 )
  {
    v15 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14);
    v6 = v15;
    if ( !v15 )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x186,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x136,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_54;
    }
    memcpy_0(v15, Src, 2 * v44);
    v20 = v41;
    v41 = v6;
    if ( v20 )
    {
      SRCache_Free(v20, v17, v18, v19);
      v6 = v41;
    }
    v9 = v43;
    v7 = v14;
    Src = v6;
    v44 = v14;
  }
  if ( v11 )
  {
    v28 = (wchar_t *)&v6[2 * v9];
    if ( v10 )
    {
      v29 = v10;
      do
      {
        v30 = *v8;
        if ( *v8 == 94 )
        {
          *v28++ = 94;
          v30 = *v8;
        }
        *v28 = v30;
        ++v8;
        ++v28;
        --v29;
      }
      while ( v29 );
    }
    *v28 = 0;
  }
  else
  {
    v21 = 2147483646LL;
    v16 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v16 = -2147024809;
    if ( v16 < 0 )
      goto LABEL_21;
    v22 = v7;
    v23 = v6;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v22;
    }
    while ( v22 );
    v16 = v22 == 0 ? 0x80070057 : 0;
    if ( v22 )
      v24 = v7 - v22;
    else
LABEL_21:
      v24 = 0LL;
    if ( v16 < 0 )
      goto LABEL_30;
    v25 = &v6[2 * v24];
    for ( i = v7 - v24; i; --i )
    {
      if ( !v21 )
        break;
      if ( !*v8 )
        break;
      *v25++ = *v8++;
      --v21;
    }
    v27 = v25 - 1;
    if ( i )
      v27 = v25;
    *v27 = 0;
    v16 = i == 0 ? 0x8007007A : 0;
    if ( !i )
    {
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x139,
        (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v16);
      goto LABEL_38;
    }
  }
  v43 += v10;
  v16 = 0;
LABEL_38:
  if ( v16 < 0 )
    goto LABEL_54;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v16 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_42;
  }
  v16 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, Buffer);
  if ( v16 < 0 )
  {
LABEL_42:
    v31 = 229LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v16);
    goto LABEL_55;
  }
  *(_QWORD *)Buffer = a3;
  v47 = 0LL;
  v32 = *(_QWORD *)a1;
  v48 = 1;
  v16 = SRCacheContext_Open(v32, Src, 0LL, &v47);
  if ( v48 )
  {
    v33 = *(__int64 **)Buffer;
    v36 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v47;
    if ( v36 )
      SRCacheContext_Close(v36);
  }
  if ( v16 >= 0 )
  {
    v16 = 0;
    *a4 = *(_QWORD *)a3 != 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v16);
  }
  if ( v16 < 0 )
  {
    v31 = 230LL;
    goto LABEL_51;
  }
  v16 = 0;
LABEL_55:
  v37 = v41;
  v41 = 0LL;
  if ( v37 )
    SRCache_Free(v37, v33, v34, v35);
  return (unsigned int)v16;
}
