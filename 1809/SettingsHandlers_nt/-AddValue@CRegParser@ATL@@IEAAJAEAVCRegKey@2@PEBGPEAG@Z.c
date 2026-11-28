/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x18009050C
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180092590 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _alloca_probe @ 0x180081C20 (_alloca_probe.c)
 *     ??$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z @ 0x18008FA08 (--$AtlMultiplyThrow@_K@ATL@@YA_K_K0@Z.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x18008FD9C (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ??1?$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x18008FDFC (--1-$CTempBuffer@E$0BAA@VCCRTAllocator@ATL@@@ATL@@QEAA@XZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x1800909C8 (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x180090BE0 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x1800910E0 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x180091B58 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     ?SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z @ 0x1800936AC (-SetMultiStringValue@CRegKey@ATL@@QEAAJPEBG0@Z.c)
 *     ?SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z @ 0x18009371C (-SetStringValue@CRegKey@ATL@@QEAAJPEBG0K@Z.c)
 *     ?SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ @ 0x180093800 (-SkipWhiteSpace@CRegParser@ATL@@IEAAXXZ.c)
 *     ?VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z @ 0x1800943CC (-VTFromRegType@CRegParser@ATL@@KAHPEBGAEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CRegParser::AddValue(
        ATL::CRegParser *this,
        struct ATL::CRegKey *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // r13
  ATL::CRegKey *v5; // r12
  ATL::CRegParser *v6; // r15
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
  HRESULT v17; // edi
  __int64 v18; // rdi
  DWORD cbData; // r14d
  size_t v20; // rsi
  unsigned __int64 v21; // rax
  BYTE *v22; // rcx
  int v23; // r9d
  __int64 v24; // r8
  WCHAR v25; // dx
  char v26; // dl
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21A8h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-21A0h] BYREF
  ATL::CRegParser *v30; // [rsp+40h] [rbp-2198h] BYREF
  struct ATL::CRegKey *v31; // [rsp+48h] [rbp-2190h]
  const unsigned __int16 *v32; // [rsp+50h] [rbp-2188h]
  size_t v33; // [rsp+60h] [rbp-2178h]
  unsigned __int16 *v34; // [rsp+68h] [rbp-2170h]
  __int64 v35; // [rsp+70h] [rbp-2168h]
  BYTE *lpData; // [rsp+80h] [rbp-2158h] BYREF
  _BYTE v37[264]; // [rsp+88h] [rbp-2150h] BYREF
  OLECHAR sz[4096]; // [rsp+190h] [rbp-2048h] BYREF

  v35 = -2LL;
  v4 = a3;
  v5 = a2;
  v6 = this;
  v30 = this;
  v31 = a2;
  v32 = a3;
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
        v16 = ATL::CRegKey::SetStringValue(v5, v4, (const unsigned __int16 *)sz, v9);
        goto LABEL_54;
      }
      if ( (unsigned __int16)pulOut != 17 )
      {
        if ( (unsigned __int16)pulOut == 19 )
        {
          pulOut = 0;
          v30 = 0LL;
          v17 = VarUI4FromStr(sz, 0, 0, &pulOut);
          if ( v17 < 0 )
          {
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v30);
            return (unsigned int)v17;
          }
          *(_DWORD *)Data = pulOut;
          v16 = RegSetValueExW(*(HKEY *)v5, (LPCWSTR)v4, 0, 4u, Data, 4u);
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>((_QWORD **)&v30);
        }
        else
        {
          if ( (unsigned __int16)pulOut != 16392 )
          {
LABEL_56:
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
            v6 = v30;
            v5 = v31;
            v4 = v32;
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
            *(_DWORD *)v13 = 0;
            v16 = ATL::CRegKey::SetMultiStringValue(v5, v4, (const unsigned __int16 *)lpData);
            v13 = lpData;
          }
          else
          {
            v16 = 14;
          }
          if ( v13 != v37 )
            ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap(&lpData);
        }
LABEL_54:
        if ( v16 )
          return ATL::AtlHresultFromWin32(v16);
        goto LABEL_56;
      }
      v18 = -1LL;
      do
        ++v18;
      while ( sz[v18] );
      *(_DWORD *)Data = v18;
      if ( (v18 & 1) != 0 )
        return 2147500037LL;
      cbData = (int)v18 / 2;
      pulOut = (int)v18 / 2;
      lpData = 0LL;
      v20 = (int)v18 / 2;
      v33 = v20;
      try
      {
        v21 = ATL::AtlMultiplyThrow<unsigned __int64>((int)v18 / 2, 1uLL);
        if ( v21 <= 0x100 )
        {
          v22 = v37;
          lpData = v37;
        }
        else
        {
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v21);
          v22 = lpData;
        }
      }
      catch ( ... )
      {
        v7 = 0;
        LODWORD(v18) = *(_DWORD *)Data;
        cbData = pulOut;
        v22 = lpData;
        v20 = v33;
        v6 = v30;
        v5 = v31;
        v4 = v32;
      }
      if ( !v22 )
      {
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
        return 2147500037LL;
      }
      memset_0(v22, 0, v20);
      v23 = 0;
      if ( (int)v18 <= 0 )
      {
LABEL_52:
        v16 = RegSetValueExW(*(HKEY *)v5, (LPCWSTR)v4, 0, 3u, lpData, cbData);
        ATL::CTempBuffer<unsigned char,256,ATL::CCRTAllocator>::~CTempBuffer<unsigned char,256,ATL::CCRTAllocator>(&lpData);
        goto LABEL_54;
      }
      v24 = 0LL;
      while ( 1 )
      {
        v25 = sz[v24];
        if ( (unsigned __int16)v25 < 0x30u )
          break;
        if ( (unsigned __int16)v25 <= 0x39u )
        {
          v26 = v25 - 48;
        }
        else
        {
          if ( (unsigned __int16)v25 <= 0x40u )
            break;
          if ( (unsigned __int16)v25 <= 0x46u )
          {
            v26 = v25 - 55;
          }
          else
          {
            if ( (unsigned __int16)v25 <= 0x60u || (unsigned __int16)v25 > 0x66u )
              break;
            v26 = v25 - 87;
          }
        }
LABEL_51:
        lpData[v23 / 2] |= v26 << (4 - 4 * (v23 & 1));
        ++v23;
        if ( ++v24 >= (int)v18 )
          goto LABEL_52;
      }
      v26 = 0;
      goto LABEL_51;
    }
  }
  return result;
}
