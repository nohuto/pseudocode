/*
 * XREFs of ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1803FB6A0
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1803FB570 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1803F7BA4 (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z @ 0x1803FAF30 (-_FindMappedElementItem@XmlToPropsEngine@@IEAAPEBUXMLPROP_ITEM@@PEBG@Z.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1803FB570 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 *     ?_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FBB40 (-_SaveStringValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z @ 0x1803FBD20 (-_SaveValueIntoPropStore@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGG@Z.c)
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1803FC264 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElementChildren(
        XmlToPropsEngine *this,
        const struct XMLPROP_ITEM *a2,
        struct COpenMetadataProp *a3)
{
  __int64 v4; // rcx
  const struct XMLPROP_ITEM *v7; // r14
  XmlNodeType v8; // ecx
  int v9; // eax
  int CurrentIndex; // edi
  __int64 v11; // r14
  const unsigned __int16 *v12; // rbx
  const struct XMLPROP_ITEM *MappedElementItem; // rax
  const struct XMLPROP_ITEM *v14; // rbx
  __int64 v15; // rax
  CXmlIndexMap *v16; // rcx
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v19; // [rsp+28h] [rbp-28h] BYREF
  XmlNodeType v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+34h] [rbp-1Ch] BYREF
  int v22; // [rsp+38h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 1);
  v20 = XmlNodeType_None;
  v7 = a2;
  while ( 1 )
  {
    CurrentIndex = (*(__int64 (__fastcall **)(__int64, XmlNodeType *))(*(_QWORD *)v4 + 48LL))(v4, &v20);
    if ( CurrentIndex )
      return (unsigned int)CurrentIndex;
    v8 = v20;
    if ( v20 == XmlNodeType_Element )
    {
      CurrentIndex = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
                       *((_QWORD *)this + 1),
                       &v19,
                       0LL);
      if ( CurrentIndex < 0 )
        goto LABEL_40;
      MappedElementItem = XmlToPropsEngine::_FindMappedElementItem(this, v19);
      v14 = MappedElementItem;
      CurrentIndex = 0;
      if ( MappedElementItem
        && (*((_DWORD *)MappedElementItem + 2) == 6 && *((_DWORD *)MappedElementItem + 10) == 1
         || *((_DWORD *)MappedElementItem + 2) == 7 && *((_DWORD *)MappedElementItem + 8) == 1) )
      {
        v15 = *(_QWORD *)this;
        v18 = 0;
        v16 = *(CXmlIndexMap **)(v15 + 64);
        if ( v16 )
        {
          CurrentIndex = CXmlIndexMap::GetCurrentIndex(v16, v14, (unsigned __int8 *)&v18);
          if ( CurrentIndex >= 0 && v18 != -1 )
            v14 = 0LL;
        }
      }
      if ( CurrentIndex < 0 )
        goto LABEL_40;
      if ( !v14 && !*(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1)) )
        {
          if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(*((_QWORD *)this + 1), &v21) >= 0 )
          {
            while ( !(*(unsigned int (__fastcall **)(_QWORD, XmlNodeType *))(**((_QWORD **)this + 1) + 48LL))(
                       *((_QWORD *)this + 1),
                       &v20)
                 && (v20 != XmlNodeType_EndElement
                  || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 192LL))(
                       *((_QWORD *)this + 1),
                       &v22) < 0
                  || v22 != v21 + 1) )
              ;
          }
          goto LABEL_42;
        }
        goto LABEL_40;
      }
      v9 = XmlToPropsEngine::_ProcessElement(this, v14, 0);
    }
    else
    {
      if ( v20 <= XmlNodeType_Attribute )
        goto LABEL_41;
      if ( v20 <= XmlNodeType_CDATA )
      {
        if ( v7 )
        {
          if ( a3 && *(_QWORD *)a3 )
          {
            CurrentIndex = XmlToPropsEngine::_SaveValueIntoPropStore(
                             this,
                             a2,
                             *(const unsigned __int16 **)a3,
                             *((_WORD *)a3 + 4));
            if ( CurrentIndex >= 0 )
            {
              v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
              if ( v11 )
              {
                v12 = *(const unsigned __int16 **)a3;
                CoTaskMemFree(*(LPVOID *)(v11 + 40));
                *(_QWORD *)(v11 + 40) = v12;
                *(_QWORD *)a3 = 0LL;
              }
            }
          }
          else
          {
            CurrentIndex = XmlToPropsEngine::_SaveStringValueIntoPropStore(this, a2);
          }
          v7 = 0LL;
          goto LABEL_40;
        }
        if ( !*(_QWORD *)(*(_QWORD *)this + 16LL) )
          goto LABEL_41;
      }
      else if ( (unsigned int)(v20 - 7) > 1 )
      {
        goto LABEL_41;
      }
      v9 = XmlToPropsEngine::_StoreUnmappedEntity(this, v20);
    }
    CurrentIndex = v9;
LABEL_40:
    v8 = v20;
LABEL_41:
    if ( v8 == XmlNodeType_EndElement )
      return (unsigned int)CurrentIndex;
LABEL_42:
    v4 = *((_QWORD *)this + 1);
  }
}
