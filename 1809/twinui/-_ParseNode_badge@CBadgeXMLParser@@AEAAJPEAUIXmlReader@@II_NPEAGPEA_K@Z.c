/*
 * XREFs of ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18028A0E8
 * Callers:
 *     ?s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x18028A670 (-s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x180289970 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x180289E04 (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x180289EA0 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z @ 0x18028A440 (-_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode_badge(
        CBadgeXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        __int64 a4,
        bool a5,
        unsigned __int16 *a6)
{
  char v6; // r10
  struct CBadgeAttributeParser *v7; // rdi
  unsigned int v8; // r14d
  int v9; // r15d
  signed int v10; // ebx
  signed int v13; // eax
  _DWORD *v14; // rax
  __int64 v15; // rdx
  struct CBadgeAttributeParser *v17; // [rsp+60h] [rbp+8h] BYREF

  v6 = *((_BYTE *)this + 41);
  v7 = 0LL;
  *((_BYTE *)this + 41) = 1;
  v17 = 0LL;
  v8 = a4;
  v9 = (int)a3;
  v10 = v6 != 0 ? 0x80004005 : 0;
  if ( !v6 )
  {
    v13 = CBadgeXMLParser::_ParseAttributes(this, a2, a3, a4, &v17);
    v7 = v17;
    v10 = v13;
  }
  if ( v10 >= 0 )
  {
    v14 = (_DWORD *)*((_QWORD *)v7 + 6);
    if ( !*v14 || v14[2] <= 1u )
      *((_BYTE *)this + 40) = 1;
  }
  if ( *((_BYTE *)this + 40) && *((_BYTE *)v7 + 24) )
    v10 = -2147467259;
  if ( v10 >= 0 )
  {
    v15 = *((_QWORD *)v7 + 6);
    if ( *(_DWORD *)(v15 + 16) )
    {
      v10 = CBadgeXMLParser::_ProcessValueString(
              this,
              *(const unsigned __int16 **)(v15 + 24),
              (enum TILE_BADGE_TYPE *)&v17,
              (unsigned int *)&a6);
      *(_DWORD *)(*((_QWORD *)this + 2) + 64LL) = (_DWORD)v17;
      *(_DWORD *)(*((_QWORD *)this + 2) + 60LL) = (_DWORD)a6;
    }
    if ( v10 >= 0 && !a5 )
      v10 = CBadgeXMLParser::_ParseNode(this, a2, v9, v8);
  }
  if ( v7 )
    CAttributeParserBase::`vector deleting destructor'(v7, 1);
  return (unsigned int)v10;
}
