/*
 * XREFs of ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180289EA0
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18028A0E8 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z @ 0x18028A1F8 (-_ParseXML@CBadgeXMLParser@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode(CBadgeXMLParser *this, struct IXmlReader *a2, int a3, unsigned int a4)
{
  int v5; // edi
  int v8; // ebx
  int v9; // eax
  __int64 i; // rdi
  bool v11; // zf
  int v12; // eax
  unsigned int v13; // ecx
  int v15; // [rsp+20h] [rbp-59h]
  bool v16; // [rsp+40h] [rbp-39h]
  int cchCount1; // [rsp+48h] [rbp-31h] BYREF
  int v19; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v20; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-21h] BYREF
  __int64 v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 v23; // [rsp+68h] [rbp-11h]
  int v24; // [rsp+70h] [rbp-9h]

  v23 = 0LL;
  v5 = a3;
  v24 = 0;
  v8 = 0;
  do
  {
    if ( ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEOF)(a2) )
      break;
    v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v20);
    v8 = v9;
    if ( v9 == 1 )
      break;
    lpString1 = 0LL;
    cchCount1 = 0;
    v22 = 0LL;
    v19 = 0;
    if ( v9 < 0 )
      break;
    v16 = ((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->IsEmptyElement)(a2) != 0;
    v8 = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWCH *, int *))a2->lpVtbl->GetLocalName)(
           a2,
           &lpString1,
           &cchCount1);
    if ( v8 < 0 )
      break;
    v8 = ((__int64 (__fastcall *)(struct IXmlReader *, __int64 *, int *))a2->lpVtbl->GetValue)(a2, &v22, &v19);
    if ( v8 < 0 )
      break;
    if ( v20 == 1 )
    {
      for ( i = (unsigned int)(v5 + 1); ; i = (unsigned int)(i + 1) )
      {
        while ( 1 )
        {
          if ( (unsigned int)i >= 3 || *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 2) <= a4 )
          {
            if ( !*((_BYTE *)this + 40) )
              goto LABEL_17;
            v5 = a3;
            v11 = *((_BYTE *)this + 41) == 0;
            goto LABEL_26;
          }
          if ( *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 2) == a4 + 1 )
            break;
          i = (unsigned int)(i + 1);
        }
        if ( CompareStringOrdinal(lpString1, cchCount1, *((LPCWCH *)&CBadgeXMLParser::s_rgTags + 3 * i), -1, 0) == 2 )
          break;
      }
      if ( ++*((_DWORD *)&v23 + i) <= *((_DWORD *)&CBadgeXMLParser::s_rgTags + 6 * i + 3) )
      {
        LOBYTE(v15) = v16;
        v8 = (*((__int64 (__fastcall **)(CBadgeXMLParser *, struct IXmlReader *, _QWORD, _QWORD, int, _QWORD, _QWORD))&CBadgeXMLParser::s_rgTags
              + 3 * i
              + 2))(
               this,
               a2,
               (unsigned int)i,
               a4 + 1,
               v15,
               0LL,
               0LL);
LABEL_17:
        v5 = a3;
        continue;
      }
      v8 = -2147467259;
      break;
    }
    if ( v20 != 13 )
    {
      if ( v20 == 3 )
      {
        if ( a4 )
        {
          v11 = *((_BYTE *)this + 40) == 0;
LABEL_26:
          if ( !v11 )
            v8 = -2147467259;
        }
      }
      else if ( a4 && v20 == 15 )
      {
        break;
      }
    }
  }
  while ( v8 >= 0 );
  v12 = 0;
  if ( v8 != 1 )
    v12 = v8;
  v13 = v12;
  if ( v12 >= 0 && !a4 && !*((_BYTE *)this + 41) )
    return (unsigned int)-2147467259;
  return v13;
}
