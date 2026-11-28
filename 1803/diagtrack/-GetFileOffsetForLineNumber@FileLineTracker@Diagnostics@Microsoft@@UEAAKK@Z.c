/*
 * XREFs of ?GetFileOffsetForLineNumber@FileLineTracker@Diagnostics@Microsoft@@UEAAKK@Z @ 0x18011D260
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D1A8 (-FillBuffer@FileLineTracker@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileLineTracker::GetFileOffsetForLineNumber(
        Microsoft::Diagnostics::FileLineTracker *this,
        unsigned int a2)
{
  unsigned int v2; // eax
  bool v5; // si
  unsigned int v6; // eax
  __int64 v7; // rcx
  char v8; // dl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)this + 8);
  if ( v2 == -1 )
  {
    Microsoft::Diagnostics::FileLineTracker::FillBuffer(this);
    *((_DWORD *)this + 8) = 0;
    v2 = 0;
  }
  if ( a2 < v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      66LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\filelinetracker.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v5 = 0;
  if ( v2 != a2 )
  {
    do
    {
      v6 = *((_DWORD *)this + 9);
      if ( v6 < *((_DWORD *)this + 10) )
      {
        v7 = v6;
        do
        {
          if ( v5 && ++*((_DWORD *)this + 8) == a2 )
            break;
          v8 = *(_BYTE *)(v7 + *((_QWORD *)this + 2));
          v6 = v7 + 1;
          *((_DWORD *)this + 9) = v7 + 1;
          v7 = (unsigned int)(v7 + 1);
          v5 = v8 == 10;
        }
        while ( v6 < *((_DWORD *)this + 10) );
        if ( v6 < *((_DWORD *)this + 10) )
          continue;
      }
      Microsoft::Diagnostics::FileLineTracker::FillBuffer(this);
    }
    while ( *((_DWORD *)this + 8) != a2 );
  }
  return (unsigned int)(*((_DWORD *)this + 2) + *((_DWORD *)this + 9));
}
