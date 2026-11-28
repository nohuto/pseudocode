/*
 * XREFs of ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021153C
 * Callers:
 *     ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x18021162C (-XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802132BC (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180211B58 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     ?Xc_Process_user_free@@YAXPEAX@Z @ 0x180211BD0 (-Xc_Process_user_free@@YAXPEAX@Z.c)
 */

__int64 __fastcall XcGetNodeXml(struct IXMLDOMNode *a1, unsigned __int16 **a2)
{
  IXMLDOMNode_vtbl *v2; // rax
  unsigned __int16 *v4; // rdi
  int v5; // eax
  DWORD LastError; // ebx
  size_t v7; // rbx
  unsigned __int16 *v8; // rax
  int v9; // eax
  BSTR pbstr; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1->__vftable;
  v4 = 0LL;
  pbstr = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))v2->get_xml)(a1, &pbstr);
  LastError = v5;
  if ( v5 >= 0 )
  {
    LastError = 0;
    goto LABEL_6;
  }
  if ( (v5 & 0x1FFF0000) == 0x70000 )
    LastError = (unsigned __int16)v5;
  if ( !LastError )
  {
LABEL_6:
    if ( pbstr )
    {
      v7 = SysStringLen(pbstr) + 1;
      v8 = (unsigned __int16 *)Xc_Process_user_allocate(2 * v7);
      v4 = v8;
      if ( !v8 )
      {
        LastError = GetLastError();
        goto LABEL_15;
      }
      v9 = StringCchCopyW(v8, v7, (size_t *)pbstr);
      LastError = v9;
      if ( v9 < 0 )
      {
        if ( (v9 & 0x1FFF0000) == 0x70000 )
          LastError = (unsigned __int16)v9;
        if ( LastError )
        {
LABEL_16:
          if ( v4 )
            Xc_Process_user_free(v4);
          goto LABEL_18;
        }
      }
      else
      {
        LastError = 0;
      }
    }
    *a2 = v4;
LABEL_15:
    if ( !LastError )
      goto LABEL_18;
    goto LABEL_16;
  }
LABEL_18:
  SysFreeString(pbstr);
  return LastError;
}
