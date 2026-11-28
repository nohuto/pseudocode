/*
 * XREFs of ?s_ReadName@CXmlEntity@@SAJPEAUIXmlReader@@PEAPEAG@Z @ 0x180495BB0
 * Callers:
 *     ?Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180490B00 (-Init@CUnmappedXmlAttrib@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180490B50 (-Init@CUnmappedXmlElement@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 *     ?Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z @ 0x180490BB0 (-Init@CUnmappedXmlNameText@@UEAAJPEAUIXmlReader@@W4XmlNodeType@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXmlEntity::s_ReadName(struct IXmlReader *a1, char **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-28h]
  const WCHAR *v7; // [rsp+30h] [rbp-18h] BYREF

  result = ((__int64 (__fastcall *)(struct IXmlReader *, const WCHAR **, _QWORD))a1->lpVtbl->GetLocalName)(a1, &v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7 && *v7 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v7[v5] );
      return _AllocStringWorker<CTCoAllocPolicy>(0LL, v4, v7, v5, v6, a2);
    }
    else
    {
      *a2 = 0LL;
      return 0LL;
    }
  }
  return result;
}
