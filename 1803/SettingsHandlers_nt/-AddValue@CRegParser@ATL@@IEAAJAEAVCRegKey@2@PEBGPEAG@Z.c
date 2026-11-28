/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18008B5EC
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18008D3B8 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _alloca_probe @ 0x18007DA30 (_alloca_probe.c)
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z @ 0x18008AC24 (--$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18008AF70 (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x18008BAA8 (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x18008BC88 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x18008C0C0 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x18008CA44 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z @ 0x18008E430 (-SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18008E494 (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x18008E568 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 *     ?VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z @ 0x18008F068 (-VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::AddValue(
        ATL::CRegParser *this,
        struct ATL::CRegKey *a2,
        const WCHAR *a3,
        unsigned __int16 *a4)
{
  ATL::CRegKey *v5; // r13
  ATL::CRegParser *v6; // r12
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned int v9; // r9d
  __int64 v10; // rdi
  int v11; // edi
  unsigned __int64 v12; // rax
  BYTE *v13; // rdi
  WCHAR *i; // rsi
  const WCHAR *v15; // rax
  LSTATUS v16; // esi
  __int64 v17; // rdi
  int v18; // eax
  size_t v19; // rsi
  unsigned __int64 v20; // rax
  BYTE *v21; // rcx
  int v22; // r9d
  __int64 v23; // r8
  unsigned int v24; // edx
  char v25; // dl
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21B8h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-21B0h] BYREF
  LPCWSTR lpValueName; // [rsp+40h] [rbp-21A8h]
  const WCHAR *v30; // [rsp+50h] [rbp-2198h] BYREF
  ATL::CRegParser *v31; // [rsp+60h] [rbp-2188h]
  struct ATL::CRegKey *v32; // [rsp+68h] [rbp-2180h]
  size_t v33; // [rsp+70h] [rbp-2178h]
  unsigned __int16 *v34; // [rsp+78h] [rbp-2170h]
  __int64 v35; // [rsp+80h] [rbp-2168h]
  BYTE *lpData; // [rsp+90h] [rbp-2158h] BYREF
  _BYTE v37[264]; // [rsp+98h] [rbp-2150h] BYREF
  OLECHAR sz[4096]; // [rsp+1A0h] [rbp-2048h] BYREF

  v35 = -2LL;
  lpValueName = a3;
  v5 = a2;
  v6 = this;
  v31 = this;
  v32 = a2;
  v30 = a3;
  v34 = a4;
  v7 = 0;
  LOWORD(pulOut) = 0;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)sz);
  if ( (int)result >= 0 )
  {
    if ( !(unsigned int)ATL::CRegParser::VTFromRegType(sz, (unsigned __int16 *)&pulOut) )
      return 2147614729LL;
    ATL::CRegParser::SkipWhiteSpace(v6);
    result = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)sz);
    if ( (int)result >= 0 )
    {
      if ( (unsigned __int16)pulOut == 8 )
      {
        v16 = ATL::CRegKey::SetStringValue(v5, (const unsigned __int16 *)a3, (const unsigned __int16 *)sz, v9);
        goto LABEL_52;
      }
      if ( (unsigned __int16)pulOut != 17 )
      {
        if ( (unsigned __int16)pulOut == 19 )
        {
          pulOut = 0;
          v30 = 0LL;
          VarUI4FromStr(sz, 0, 0, &pulOut);
          *(_DWORD *)Data = pulOut;
          v16 = RegSetValueExW(*(HKEY *)v5, a3, 0, 4u, Data, 4u);
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v30);
        }
        else
        {
          if ( (unsigned __int16)pulOut != 16392 )
          {
LABEL_54:
            Token = ATL::CRegParser::NextToken(v6, v34);
            if ( Token < 0 )
              return (unsigned int)Token;
            return v7;
          }
          v10 = -1LL;
          do
            ++v10;
          while ( sz[v10] );
          v11 = v10 + 2;
          lpData = 0LL;
          try
          {
            v12 = ATL::AtlMultiplyThrow<unsigned __int64>(v11, 2uLL);
            if ( v12 <= 0x100 )
            {
              v13 = v37;
              lpData = v37;
            }
            else
            {
              ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v12);
              v13 = lpData;
            }
          }
          catch ( ... )
          {
            v7 = 0;
            v13 = lpData;
            v6 = v31;
            v5 = v32;
            lpValueName = v30;
          }
          if ( v13 )
          {
            for ( i = sz; *i; v13 += 2 )
            {
              v15 = CharNextW(i);
              if ( *i == 92 && *v15 == 48 )
              {
                *(_WORD *)v13 = 0;
                i = CharNextW(v15);
              }
              else
              {
                *(_WORD *)v13 = *i++;
              }
            }
            *(_WORD *)v13 = 0;
            *((_WORD *)v13 + 1) = 0;
            v16 = ATL::CRegKey::SetMultiStringValue(
                    v5,
                    (const unsigned __int16 *)lpValueName,
                    (const unsigned __int16 *)lpData);
            v13 = lpData;
          }
          else
          {
            v16 = 14;
          }
          if ( v13 != v37 )
            goto LABEL_25;
        }
        goto LABEL_52;
      }
      v17 = -1LL;
      do
        ++v17;
      while ( sz[v17] );
      *(_DWORD *)Data = v17;
      if ( (v17 & 1) != 0 )
        return 2147500037LL;
      v18 = (int)v17 / 2;
      pulOut = (int)v17 / 2;
      lpData = 0LL;
      try
      {
        v19 = v18;
        v33 = v18;
        v20 = ATL::AtlMultiplyThrow<unsigned __int64>(v18, 1uLL);
        if ( v20 <= 0x100 )
        {
          v21 = v37;
          lpData = v37;
        }
        else
        {
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v20);
          v21 = lpData;
        }
      }
      catch ( ... )
      {
        v7 = 0;
        LODWORD(v17) = *(_DWORD *)Data;
        v21 = lpData;
        v19 = v33;
        v6 = v31;
        v5 = v32;
        lpValueName = v30;
      }
      if ( !v21 )
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
        return 2147500037LL;
      }
      memset_0(v21, 0, v19);
      v22 = 0;
      if ( (int)v17 <= 0 )
      {
LABEL_49:
        v16 = RegSetValueExW(*(HKEY *)v5, lpValueName, 0, 3u, lpData, pulOut);
        if ( lpData != v37 )
LABEL_25:
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
LABEL_52:
        if ( v16 )
          return ATL::AtlHresultFromWin32(v16);
        goto LABEL_54;
      }
      v23 = 0LL;
      while ( 1 )
      {
        v24 = (unsigned __int16)sz[v23];
        if ( v24 < 0x30 )
          break;
        if ( v24 <= 0x39 )
        {
          v25 = v24 - 48;
        }
        else
        {
          if ( v24 <= 0x40 )
            break;
          if ( v24 <= 0x46 )
          {
            v25 = v24 - 55;
          }
          else
          {
            if ( v24 - 97 > 5 )
              break;
            v25 = v24 - 87;
          }
        }
LABEL_48:
        lpData[v22 / 2] |= v25 << (4 - 4 * (v22 & 1));
        ++v22;
        if ( ++v23 >= (int)v17 )
          goto LABEL_49;
      }
      v25 = 0;
      goto LABEL_48;
    }
  }
  return result;
}
