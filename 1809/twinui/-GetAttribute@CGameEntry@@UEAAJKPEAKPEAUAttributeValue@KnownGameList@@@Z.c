/*
 * XREFs of ?GetAttribute@CGameEntry@@UEAAJKPEAKPEAUAttributeValue@KnownGameList@@@Z @ 0x180005D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGameEntry::GetAttribute(
        CGameEntry *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::AttributeValue *a4)
{
  __int64 v5; // rdx
  unsigned int v6; // ecx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a4 )
    {
      if ( a2 >= *((unsigned __int16 *)this + 26) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50A,
          (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)0x8000000BLL,
          v8);
        return 2147483659LL;
      }
      else
      {
        v5 = 2LL * a2;
        v6 = *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v5);
        *a3 = v6;
        if ( (v6 & 0x10000000) != 0 )
        {
          *(_DWORD *)a4 = 0;
          *((_DWORD *)a4 + 2) = *((_WORD *)a3 + 1) & 0x7FF;
          return 0LL;
        }
        else
        {
          *(_DWORD *)a4 = 1;
          *((_QWORD *)a4 + 1) = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v5 + 8);
          result = 0LL;
          *((_DWORD *)a4 + 4) = *(_DWORD *)(*((_QWORD *)this + 8) + 8 * v5 + 4);
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x508,
        (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80004003LL,
        v8);
      return 2147500035LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x507,
      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      v8);
    return 2147500035LL;
  }
  return result;
}
