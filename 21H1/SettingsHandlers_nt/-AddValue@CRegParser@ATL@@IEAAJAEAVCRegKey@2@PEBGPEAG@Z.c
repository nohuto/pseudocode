/*
 * XREFs of ?AddValue@CRegParser@ATL@@IEAAJAEAVCRegKey@2@PEBGPEAG@Z @ 0x180011480
 * Callers:
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x1800122AC (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 * Callees:
 *     ?FreeHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ @ 0x180010E94 (-FreeHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAXXZ.c)
 *     ?AllocateHeap@?$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z @ 0x180010ECC (-AllocateHeap@-$CTempBuffer@G$0EAA@VCCRTAllocator@ATL@@@ATL@@AEAAX_K@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?AtlHresultFromWin32@ATL@@YAJK@Z @ 0x1800120A8 (-AtlHresultFromWin32@ATL@@YAJK@Z.c)
 *     ?NextToken@CRegParser@ATL@@IEAAJPEAG@Z @ 0x1800120C0 (-NextToken@CRegParser@ATL@@IEAAJPEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _alloca_probe @ 0x18023A1B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
HRESULT __fastcall ATL::CRegParser::AddValue(ATL::CRegParser *this, HKEY *a2, const WCHAR *a3, unsigned __int16 *a4)
{
  const WCHAR *v4; // r15
  HKEY *v5; // r13
  ATL::CRegParser *v6; // r12
  HRESULT result; // eax
  int v8; // ebx
  int v9; // edi
  LPCWSTR *i; // rsi
  __int16 v11; // di
  const WCHAR *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  BYTE *v15; // rdi
  WCHAR *j; // r14
  const WCHAR *v17; // rax
  DWORD cbData; // r9d
  BYTE *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  LSTATUS v22; // esi
  __int64 v23; // rdi
  size_t v24; // r14
  BYTE *v25; // rcx
  const WCHAR *v26; // rsi
  int v27; // r9d
  __int64 v28; // r8
  WCHAR v29; // dx
  char v30; // dl
  __int64 v31; // rsi
  int Token; // eax
  ULONG pulOut; // [rsp+30h] [rbp-21A8h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-21A0h] BYREF
  ATL::CRegParser *v35; // [rsp+40h] [rbp-2198h]
  struct ATL::CRegKey *v36; // [rsp+48h] [rbp-2190h]
  const WCHAR *v37; // [rsp+50h] [rbp-2188h]
  LPCWSTR lpValueName; // [rsp+60h] [rbp-2178h]
  size_t v39; // [rsp+68h] [rbp-2170h]
  unsigned __int16 *v40; // [rsp+70h] [rbp-2168h]
  __int64 v41; // [rsp+78h] [rbp-2160h]
  BYTE *lpData; // [rsp+80h] [rbp-2158h] BYREF
  _BYTE v43[264]; // [rsp+88h] [rbp-2150h] BYREF
  OLECHAR String1[4096]; // [rsp+190h] [rbp-2048h] BYREF

  v41 = -2LL;
  v4 = a3;
  lpValueName = a3;
  v5 = a2;
  v6 = this;
  v35 = this;
  v36 = (struct ATL::CRegKey *)a2;
  v37 = a3;
  v40 = a4;
  result = ATL::CRegParser::NextToken(this, (unsigned __int16 *)String1);
  v8 = 0;
  if ( result >= 0 )
  {
    v9 = 0;
    for ( i = (LPCWSTR *)&`ATL::CRegParser::VTFromRegType'::`2'::map; lstrcmpiW(String1, *i); i += 2 )
    {
      if ( (unsigned int)++v9 >= 4 )
        return -2147352567;
    }
    v11 = *((_WORD *)&`ATL::CRegParser::VTFromRegType'::`2'::map + 8 * v9 + 4);
    while ( 1 )
    {
      v12 = *(const WCHAR **)v6;
      if ( **(_WORD **)v6 < 9u || *v12 > 0xAu && *v12 != 13 && *v12 != 32 )
        break;
      *(_QWORD *)v6 = CharNextW(v12);
    }
    result = ATL::CRegParser::NextToken(v6, (unsigned __int16 *)String1);
    if ( result >= 0 )
    {
      if ( v11 == 8 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( String1[v31] );
        v22 = RegSetValueExW(*v5, v4, 0, 1u, (const BYTE *)String1, 2 * v31 + 2);
        goto LABEL_72;
      }
      if ( v11 != 17 )
      {
        if ( v11 == 19 )
        {
          pulOut = 0;
          result = VarUI4FromStr(String1, 0, 0, &pulOut);
          if ( result < 0 )
            return result;
          *(_DWORD *)Data = pulOut;
          v22 = RegSetValueExW(*v5, v4, 0, 4u, Data, 4u);
        }
        else
        {
          if ( v11 != 16392 )
          {
LABEL_74:
            Token = ATL::CRegParser::NextToken(v6, v40);
            if ( Token < 0 )
              return Token;
            return v8;
          }
          v13 = -1LL;
          do
            ++v13;
          while ( String1[v13] );
          try
          {
            v14 = v13 + 2;
            lpData = 0LL;
            if ( !v14 )
              goto LABEL_24;
            if ( 0xFFFFFFFFFFFFFFFFuLL / v14 < 2 )
              ATL::AtlThrowImpl(-2147024809);
            if ( (unsigned __int64)(2LL * v14) > 0x100 )
            {
              ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, 2LL * v14);
              v15 = lpData;
            }
            else
            {
LABEL_24:
              v15 = v43;
              lpData = v43;
            }
          }
          catch ( ... )
          {
            v8 = 0;
            v15 = lpData;
            v6 = v35;
            v5 = (HKEY *)v36;
            v4 = v37;
          }
          if ( v15 )
          {
            for ( j = String1; *j; v15 += 2 )
            {
              v17 = CharNextW(j);
              if ( *j == 92 && *v17 == 48 )
              {
                *(_WORD *)v15 = 0;
                j = CharNextW(v17);
              }
              else
              {
                *(_WORD *)v15 = *j++;
              }
            }
            *(_DWORD *)v15 = 0;
            if ( !lpData )
              ATL::AtlThrowImpl(-2147467259);
            cbData = 0;
            v19 = lpData;
            do
            {
              v20 = -1LL;
              do
                ++v20;
              while ( *(_WORD *)&v19[2 * v20] );
              v21 = (unsigned int)(v20 + 1);
              v19 += 2 * v21;
              cbData += 2 * v21;
            }
            while ( (_DWORD)v21 != 1 );
            v22 = RegSetValueExW(*v5, v4, 0, 7u, lpData, cbData);
            v15 = lpData;
          }
          else
          {
            v22 = 14;
          }
          if ( v15 != v43 )
            goto LABEL_40;
        }
        goto LABEL_72;
      }
      v23 = -1LL;
      do
        ++v23;
      while ( String1[v23] );
      *(_DWORD *)Data = v23;
      if ( (v23 & 1) != 0 )
        return -2147467259;
      pulOut = (int)v23 / 2;
      lpData = 0LL;
      v24 = (int)v23 / 2;
      v39 = v24;
      if ( !((int)v23 / 2) )
        goto LABEL_50;
      if ( !(0xFFFFFFFFFFFFFFFFuLL / v24) )
        ATL::AtlThrowImpl(-2147024809);
      if ( v24 > 0x100 )
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::AllocateHeap(&lpData, v24);
        v25 = lpData;
      }
      else
      {
LABEL_50:
        v25 = v43;
        lpData = v43;
      }
      v26 = lpValueName;
      if ( !v25 )
      {
        ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap((void **)&lpData);
        return -2147467259;
      }
      memset_0(v25, 0, v24);
      v27 = 0;
      if ( (int)v23 <= 0 )
      {
LABEL_67:
        v22 = RegSetValueExW(*v5, v26, 0, 3u, lpData, (int)v23 / 2);
        if ( lpData != v43 )
LABEL_40:
          ATL::CTempBuffer<unsigned short,1024,ATL::CCRTAllocator>::FreeHeap((void **)&lpData);
LABEL_72:
        if ( v22 )
          return ATL::AtlHresultFromWin32(v22);
        goto LABEL_74;
      }
      v28 = 0LL;
      while ( 1 )
      {
        v29 = String1[v28];
        if ( (unsigned __int16)v29 < 0x30u )
          break;
        if ( (unsigned __int16)v29 <= 0x39u )
        {
          v30 = v29 - 48;
        }
        else
        {
          if ( (unsigned __int16)v29 <= 0x40u )
            break;
          if ( (unsigned __int16)v29 <= 0x46u )
          {
            v30 = v29 - 55;
          }
          else
          {
            if ( (unsigned __int16)v29 <= 0x60u || (unsigned __int16)v29 > 0x66u )
              break;
            v30 = v29 - 87;
          }
        }
LABEL_66:
        lpData[v27 / 2] |= v30 << (4 - 4 * (v27 & 1));
        ++v27;
        if ( ++v28 >= (int)v23 )
          goto LABEL_67;
      }
      v30 = 0;
      goto LABEL_66;
    }
  }
  return result;
}
