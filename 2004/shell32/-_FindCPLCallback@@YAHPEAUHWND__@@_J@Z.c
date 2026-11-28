/*
 * XREFs of ?_FindCPLCallback@@YAHPEAUHWND__@@_J@Z @ 0x18023BDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall _FindCPLCallback(HWND a1, __int64 a2)
{
  unsigned int v4; // esi
  unsigned __int16 PropW; // cx
  unsigned __int16 v6; // cx
  WCHAR ClassName[32]; // [rsp+20h] [rbp-68h] BYREF

  v4 = 1;
  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(a1, ClassName, 32);
  if ( !lstrcmpW(ClassName, *(LPCWSTR *)a2) )
  {
    if ( **(_WORD **)(a2 + 8) )
    {
      PropW = (unsigned __int16)GetPropW(a1, L"CPLName");
      if ( PropW )
      {
        if ( PropW == **(_WORD **)(a2 + 8) )
        {
          v6 = (unsigned __int16)GetPropW(a1, L"AppletName");
          if ( v6 && v6 == *(_WORD *)(*(_QWORD *)(a2 + 8) + 2LL) )
          {
            *(_QWORD *)(a2 + 16) = a1;
            v4 = 0;
          }
          if ( (*(_BYTE *)(*(_QWORD *)(a2 + 8) + 16LL) & 1) != 0
            && ((unsigned __int8)GetPropW(a1, L"CPLFlags") & 1) != 0 )
          {
            *(_QWORD *)(a2 + 16) = a1;
            return 0;
          }
        }
      }
    }
  }
  return v4;
}
