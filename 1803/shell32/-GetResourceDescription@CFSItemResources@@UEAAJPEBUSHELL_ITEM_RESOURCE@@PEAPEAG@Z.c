/*
 * XREFs of ?GetResourceDescription@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@PEAPEAG@Z @ 0x1803B6B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z @ 0x1803BC8B0 (-_IsSubStreamWarningRequired@@YAHPEBGPEAGI@Z.c)
 */

__int64 __fastcall CFSItemResources::GetResourceDescription(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int IsSubStreamWarningRequired; // eax
  __int64 v7; // rax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->guidType.Data1 - IRT_ALTERNATE_DATA;
  if ( *(_QWORD *)&a2->guidType.Data1 == (_QWORD)IRT_ALTERNATE_DATA )
    v5 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)&IRT_ALTERNATE_DATA + 1);
  if ( !v5 )
  {
    IsSubStreamWarningRequired = _IsSubStreamWarningRequired(a2->szName, Buffer, (unsigned int)a3);
    goto LABEL_9;
  }
  v7 = *(_QWORD *)&a2->guidType.Data1 - IRT_PROPERTIES;
  if ( *(_QWORD *)&a2->guidType.Data1 == IRT_PROPERTIES )
    v7 = *(_QWORD *)a2->guidType.Data4 - 0x2F43C680C622DA9BLL;
  if ( !v7 )
  {
    IsSubStreamWarningRequired = LoadStringW(g_hinst, 0x1514u, Buffer, 128);
LABEL_9:
    if ( IsSubStreamWarningRequired )
      return (unsigned int)SHStrDupW(Buffer, a3);
  }
  return v4;
}
