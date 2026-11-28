/*
 * XREFs of sub_18022A994 @ 0x18022A994
 * Callers:
 *     sub_18022A894 @ 0x18022A894 (sub_18022A894.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18022A994(__int64 a1, __int64 a2)
{
  ULONG v2; // eax
  SAFEARRAY *v5; // rax
  SAFEARRAY *v6; // rdi
  HRESULT v7; // ebx
  void *ppvData; // [rsp+20h] [rbp-38h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+28h] [rbp-30h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  rgsabound.lLbound = 0;
  rgsabound.cElements = v2;
  v5 = SafeArrayCreate(0x11u, 1u, &rgsabound);
  v6 = v5;
  if ( v5 )
  {
    v7 = SafeArrayAccessData(v5, &ppvData);
    if ( v7 < 0 )
    {
      SafeArrayDestroy(v6);
    }
    else
    {
      memcpy(ppvData, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 8));
      *(_QWORD *)(a2 + 8) = v6;
      *(_WORD *)a2 = 8209;
      SafeArrayUnaccessData(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
