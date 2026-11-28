/*
 * XREFs of ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x14007D948
 * Callers:
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140077D60 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140032D7C (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall TestTokenPrivilege(HANDLE a1, ULONG a2)
{
  unsigned int v2; // ebx
  int v3; // r14d
  NTSTATUS v4; // eax
  _DWORD *v5; // rsi
  NTSTATUS v7; // r15d
  unsigned int v8; // edx
  unsigned int v9; // ecx
  _QWORD *v10; // rsi
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  ULONG TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  _DWORD *v13; // [rsp+70h] [rbp+40h] BYREF

  TokenInformationLength = a2;
  TokenHandle = a1;
  v2 = 0;
  v3 = 0;
  if ( !a1 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) < 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
      }
      return 0LL;
    }
    a1 = TokenHandle;
    v3 = 1;
  }
  v4 = NtQueryInformationToken(a1, TokenPrivileges, 0LL, 0, &TokenInformationLength);
  if ( v4 != -1073741789 )
  {
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids,
        v4);
    }
LABEL_19:
    if ( v3 )
      NtClose(TokenHandle);
    return 0LL;
  }
  v13 = WLAlloc(TokenInformationLength);
  v5 = v13;
  if ( !v13 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    }
    goto LABEL_19;
  }
  v7 = NtQueryInformationToken(TokenHandle, TokenPrivileges, v13, TokenInformationLength, &TokenInformationLength);
  if ( v3 )
    NtClose(TokenHandle);
  if ( v7 >= 0 )
  {
    v8 = *v5;
    v9 = 0;
    if ( *v5 )
    {
      v10 = v5 + 1;
      while ( *v10 != 19LL )
      {
        ++v9;
        v10 = (_QWORD *)((char *)v10 + 12);
        if ( v9 >= v8 )
          goto LABEL_34;
      }
      v2 = 1;
    }
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
  }
LABEL_34:
  UHHeapFree((LPVOID *)&v13);
  return v2;
}
