/*
 * XREFs of ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x18021B8A0
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x18021ACA4 (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z @ 0x18021B80C (-CopyAttributeArray@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@PEAPEAU2@@Z.c)
 *     ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x18021BA5C (-_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z @ 0x18021BAF0 (-_ParseAttribute_String@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z @ 0x18021BB8C (-_ParseAttribute_StringChoices@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z @ 0x18021BC9C (-_ParseAttribute_UnsignedFloat@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z @ 0x18021BCF8 (-_ParseAttribute_UnsignedInteger@CAttributeParserBase@@IEAAJI@Z.c)
 */

__int64 __fastcall CAttributeParserBase::ParseAttributes(struct ATTRIBUTEVALUE **this, WCHAR *a2, char a3)
{
  unsigned int v3; // edi
  int v5; // ebx
  int v6; // esi
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  struct ATTRIBUTEVALUE *v9; // rcx
  int v10; // eax
  struct ATTRIBUTEVALUE *v11; // rcx
  unsigned int v12; // r14d
  struct ATTRIBUTEVALUE *v13; // rax
  int v14; // eax
  struct ATTRIBUTEVALUE *v15; // rdx
  __int64 (__fastcall *v16)(struct ATTRIBUTEVALUE **); // rax
  int v17; // eax
  LPCWCH lpString1; // [rsp+68h] [rbp+10h] BYREF
  int cchCount1; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(cchCount1) = a3;
  lpString1 = a2;
  v3 = 0;
  v5 = 0;
  if ( !this[6] )
    v5 = CAttributeParserBase::CopyAttributeArray((CAttributeParserBase *)this, (struct ATTRIBUTEVALUE *)a2, this + 6);
  v6 = 0;
  if ( v5 >= 0 )
  {
    v7 = (unsigned __int64)this[2];
    v8 = 0LL;
    if ( *(_DWORD *)v7 != -1 )
    {
      v9 = this[2];
      do
      {
        v10 = v6 + 1;
        if ( !*((_BYTE *)v9 + 16) )
          v10 = v6;
        v8 = (unsigned int)(v8 + 1);
        v6 = v10;
        v9 = (struct ATTRIBUTEVALUE *)(v7 + 24 * v8);
      }
      while ( *(_DWORD *)v9 != -1 );
    }
    do
    {
      v11 = this[1];
      lpString1 = 0LL;
      cchCount1 = 0;
      v5 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, unsigned __int64, __int64))(*(_QWORD *)v11 + 72LL))(
             v11,
             v7,
             v8);
      if ( v5 )
        break;
      v5 = (*(__int64 (__fastcall **)(struct ATTRIBUTEVALUE *, LPCWCH *, int *))(*(_QWORD *)this[1] + 112LL))(
             this[1],
             &lpString1,
             &cchCount1);
      v12 = 0;
      if ( v5 >= 0 )
      {
        while ( 1 )
        {
          v13 = this[2];
          if ( *((_DWORD *)v13 + 6 * v12) == -1 )
            break;
          if ( CompareStringOrdinal(
                 lpString1,
                 cchCount1,
                 *((LPCWCH *)this[5] + 3 * *((unsigned int *)v13 + 6 * v12)),
                 -1,
                 0) == 2 )
          {
            ++*((_DWORD *)this + 8);
            v14 = v6 - 1;
            v15 = this[2];
            if ( !*((_BYTE *)v15 + 24 * v12 + 16) )
              v14 = v6;
            v6 = v14;
            v16 = (__int64 (__fastcall *)(struct ATTRIBUTEVALUE **))*((_QWORD *)v15 + 3 * v12 + 1);
            if ( v16 )
            {
              v17 = v16(this);
            }
            else
            {
              v7 = *((unsigned int *)v15 + 6 * v12);
              switch ( *((_DWORD *)this[5] + 6 * v7 + 2) )
              {
                case 1:
                  v17 = CAttributeParserBase::_ParseAttribute_UnsignedInteger((CAttributeParserBase *)this, v7);
                  break;
                case 2:
                  v17 = CAttributeParserBase::_ParseAttribute_UnsignedFloat((CAttributeParserBase *)this, v7);
                  break;
                case 3:
                  v17 = CAttributeParserBase::_ParseAttribute_Color((CAttributeParserBase *)this, v7);
                  break;
                default:
                  v8 = (unsigned int)(*((_DWORD *)this[5] + 6 * v7 + 2) - 4);
                  if ( *((_DWORD *)this[5] + 6 * v7 + 2) == 4 )
                  {
                    v17 = CAttributeParserBase::_ParseAttribute_String((CAttributeParserBase *)this, v7);
                  }
                  else
                  {
                    if ( *((_DWORD *)this[5] + 6 * v7 + 2) != 5 )
                      goto LABEL_30;
                    v17 = CAttributeParserBase::_ParseAttribute_StringChoices((CAttributeParserBase *)this, v7);
                  }
                  break;
              }
            }
            v5 = v17;
            goto LABEL_30;
          }
          ++v12;
        }
      }
      *((_BYTE *)this + 24) = 1;
LABEL_30:
      ;
    }
    while ( v5 >= 0 );
    if ( v5 >= 0 && v6 )
      v5 = -2147467259;
  }
  if ( v5 != 1 )
    return (unsigned int)v5;
  return v3;
}
