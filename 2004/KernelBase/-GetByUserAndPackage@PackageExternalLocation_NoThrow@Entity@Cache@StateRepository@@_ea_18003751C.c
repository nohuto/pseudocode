/*
 * XREFs of ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18003751C
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800374B4 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 * Callees:
 *     ?OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x180037820 (-OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800384F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18003866C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x180071424 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  __int64 v5; // rdx
  _BYTE *v6; // r14
  __int64 v7; // rcx
  const wchar_t *v8; // r15
  __int64 v9; // r12
  __int64 v10; // rdi
  const wchar_t *v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  signed int v15; // ebx
  __int64 v16; // rdx
  _WORD *v17; // rax
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  bool v22; // r8
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  _BYTE *v26; // rcx
  _BYTE *v28; // rax
  _BYTE *v29; // rcx
  wchar_t *v30; // rax
  __int64 v31; // rdx
  wchar_t v32; // cx
  __int64 v33; // rdx
  __int64 v34; // rdx
  int v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 Value; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v38; // [rsp+38h] [rbp-C8h]
  struct StateRepository::Cache::Manager_NoThrow *v39; // [rsp+40h] [rbp-C0h]
  _BYTE *v40; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v41[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+258h] [rbp+158h]
  __int64 v43; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wchar_t Buffer[20]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v38 = a3;
  Value = a2;
  v39 = a1;
  *a4 = 0LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL,
      v35);
    return 2147942487LL;
  }
  memset_0(&v40, 0, 0x208uLL);
  v5 = 0LL;
  v6 = v41;
  v7 = 256LL;
  v42 = 0LL;
  v8 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  v43 = 256LL;
  Src = v41;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v35);
      v15 = -2147024809;
LABEL_67:
      v33 = 169LL;
LABEL_68:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v33,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
        (const char *)(unsigned int)v15,
        v35);
      goto LABEL_39;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v9 + v12 + 1;
  if ( v13 <= 0x100 )
    goto LABEL_8;
  v28 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v6 = v28;
  if ( !v28 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v35);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v35);
    goto LABEL_67;
  }
  memcpy_0(v28, Src, 2 * v43);
  v29 = v40;
  v40 = v6;
  if ( v29 )
  {
    SRCache_Free();
    v6 = v40;
  }
  v5 = v42;
  v7 = v13;
  Src = v6;
  v43 = v13;
LABEL_8:
  if ( v10 )
  {
    v30 = (wchar_t *)&v6[2 * v5];
    if ( v9 )
    {
      v31 = v9;
      do
      {
        v32 = *v8;
        if ( *v8 == 94 )
        {
          *v30++ = 94;
          v32 = *v8;
        }
        *v30 = v32;
        ++v8;
        ++v30;
        --v31;
      }
      while ( v31 );
    }
    *v30 = 0;
LABEL_25:
    v42 += v9;
    v15 = 0;
  }
  else
  {
    v14 = 2147483646LL;
    v15 = 0;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 < 0 )
      goto LABEL_48;
    v16 = v7;
    v17 = v6;
    do
    {
      if ( !*v17 )
        break;
      ++v17;
      --v16;
    }
    while ( v16 );
    v15 = v16 == 0 ? 0x80070057 : 0;
    if ( v16 )
      v18 = v7 - v16;
    else
LABEL_48:
      v18 = 0LL;
    if ( v15 >= 0 )
    {
      v19 = &v6[2 * v18];
      for ( i = v7 - v18; i; --i )
      {
        if ( !v14 )
          break;
        if ( !*v8 )
          break;
        *v19++ = *v8++;
        --v14;
      }
      v21 = v19 - 1;
      if ( i )
        v21 = v19;
      *v21 = 0;
      v15 = i == 0 ? 0x8007007A : 0;
      if ( i )
        goto LABEL_25;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v15,
      v35);
  }
  if ( v15 < 0 )
    goto LABEL_67;
  if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      v35);
    goto LABEL_57;
  }
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v40, Buffer);
  if ( v15 < 0 )
  {
LABEL_57:
    v33 = 170LL;
    goto LABEL_68;
  }
  v23 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v40, v42 + 2, v22);
  v15 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v23,
      v35);
  }
  else
  {
    v15 = 0;
    *(_DWORD *)((char *)Src + 2 * v42++) = 94;
  }
  if ( v15 < 0 )
  {
    v33 = 171LL;
    goto LABEL_68;
  }
  if ( _ui64tow_s(v38, Buffer, 0x11uLL, 16) )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      v35);
    goto LABEL_61;
  }
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v40, Buffer);
  if ( v15 < 0 )
  {
LABEL_61:
    v33 = 172LL;
    goto LABEL_68;
  }
  v36 = 0LL;
  LOBYTE(v35) = 0;
  v24 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::OpenIndex(
          v39,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v36,
          (bool *)&v35);
  v15 = v24;
  if ( v24 < 0 )
  {
    v34 = 176LL;
    goto LABEL_65;
  }
  if ( (_BYTE)v35
    && (v24 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                (StateRepository::Cache::Context_NoThrow *)&v36,
                0,
                a4),
        v15 = v24,
        v24 < 0) )
  {
    v34 = 179LL;
LABEL_65:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v24,
      v35);
  }
  else
  {
    v15 = 0;
  }
  v25 = v36;
  v36 = 0LL;
  if ( v25 )
    SRCacheContext_Close();
LABEL_39:
  v26 = v40;
  v40 = 0LL;
  if ( v26 )
    SRCache_Free();
  return (unsigned int)v15;
}
