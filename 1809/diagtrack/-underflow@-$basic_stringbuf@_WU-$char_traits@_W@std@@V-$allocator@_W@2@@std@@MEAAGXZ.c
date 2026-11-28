/*
 * XREFs of ?underflow@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@MEAAGXZ @ 0x1800BFA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstringbuf::underflow(__int64 a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( std::wstreambuf::gptr(a1) )
  {
    v2 = std::wstreambuf::egptr(a1);
    if ( std::wstreambuf::gptr(a1) < v2 )
      return *(unsigned __int16 *)std::wstreambuf::gptr(a1);
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 )
    {
      if ( std::wstreambuf::pptr(a1) )
      {
        v4 = std::wstreambuf::pptr(a1);
        if ( v4 > std::wstreambuf::gptr(a1) || *(_QWORD *)(a1 + 104) > (unsigned __int64)std::wstreambuf::gptr(a1) )
        {
          v5 = *(_QWORD *)(a1 + 104);
          if ( v5 < std::wstreambuf::pptr(a1) )
          {
            v5 = std::wstreambuf::pptr(a1);
            *(_QWORD *)(a1 + 104) = v5;
          }
          v6 = std::wstreambuf::gptr(a1);
          v7 = std::wstreambuf::eback(a1);
          std::wstreambuf::setg(a1, v7, v6, v5);
          return *(unsigned __int16 *)std::wstreambuf::gptr(a1);
        }
      }
    }
  }
  return 0xFFFFLL;
}
