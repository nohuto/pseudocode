/*
 * XREFs of _lambda_3c2574cc716938d20f88bb735c05d5fc_::operator() @ 0x180258754
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180273104 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::IsIMEWindow @ 0x18025B608 (_anonymous_namespace_--IsIMEWindow.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x18027C424 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 */

__int64 __fastcall lambda_3c2574cc716938d20f88bb735c05d5fc_::operator()(__int64 a1, UINT a2)
{
  UINT v3; // ebp
  HWND i; // rcx
  int IsIMEWindow; // eax
  unsigned int v6; // edi
  HWND v7; // rbx
  HWND Window; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+50h] [rbp+18h] BYREF
  HWND v13; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  for ( i = *(HWND *)(*(_QWORD *)a1 + 208LL); ; i = v7 )
  {
    Window = GetWindow(i, a2);
    v13 = Window;
    v7 = Window;
    if ( !Window )
      return 0LL;
    if ( !(unsigned int)GetWindowBand(Window, &v12) )
      break;
    if ( v12 != **(_DWORD **)(a1 + 8) )
      return 0LL;
    v11 = 0;
    IsIMEWindow = anonymous_namespace_::IsIMEWindow(v7, &v11);
    v6 = IsIMEWindow;
    if ( IsIMEWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        5826LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsIMEWindow);
      return v6;
    }
    if ( v11 )
    {
      std::vector<HWND__ *>::push_back(*(_QWORD *)(a1 + 16), &v13);
      v7 = v13;
    }
    a2 = v3;
  }
  return 2147500037LL;
}
