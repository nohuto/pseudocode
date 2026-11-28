/*
 * XREFs of ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F077C
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804F0CB0 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CheckAndReNavigateToParentTask::Initialize(
        struct _ITEMIDLIST_RELATIVE **this,
        struct IUnknown *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *Src)
{
  __int64 result; // rax

  result = CMarshaledInterface::Marshal(
             (__int64)(this + 3),
             (__int64)&GUID_00000000_0000_0000_c000_000000000046,
             (__int64)a2,
             1);
  if ( (int)result >= 0 )
  {
    result = SHILClone(a4, this + 1);
    if ( (int)result >= 0 )
    {
      result = SHILClone(Src, this + 2);
      if ( (int)result >= 0 )
        *(_DWORD *)this = a3;
    }
  }
  return result;
}
