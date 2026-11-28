/*
 * XREFs of _lambda_47111a20c9836ba7ba6eba484088e0e4_::operator() @ 0x1803179BC
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x180330C3C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::IsIMEWindow @ 0x18031A1D8 (_anonymous_namespace_--IsIMEWindow.c)
 *     ?push_back@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z @ 0x180339D54 (-push_back@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXAEBQEAUHWND__@@@Z.c)
 */

__int64 __fastcall lambda_47111a20c9836ba7ba6eba484088e0e4_::operator()(__int64 direction, UINT a2)
{
  UINT v3; // ebp
  HWND i; // rcx
  HRESULT IsIMEWindow; // eax
  unsigned int v6; // edi
  HWND__ *v7; // rbx
  HWND__ *Window; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  bool imeWindow; // [rsp+40h] [rbp+8h] BYREF
  ZBID currBand; // [rsp+50h] [rbp+18h] BYREF
  HWND__ *curr; // [rsp+58h] [rbp+20h] BYREF

  v3 = a2;
  for ( i = *(HWND *)(*(_QWORD *)direction + 216LL); ; i = v7 )
  {
    Window = GetWindow(i, a2);
    curr = Window;
    v7 = Window;
    if ( !Window )
      return 0LL;
    if ( !(unsigned int)GetWindowBand(Window, &currBand) )
      break;
    if ( currBand != **(_DWORD **)(direction + 8) )
      return 0LL;
    imeWindow = 0;
    IsIMEWindow = anonymous_namespace_::IsIMEWindow(v7, &imeWindow);
    v6 = IsIMEWindow;
    if ( IsIMEWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x16C2u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        IsIMEWindow);
      return v6;
    }
    if ( imeWindow )
    {
      std::vector<HWND__ *>::push_back(*(std::vector<HWND__ *> **)(direction + 16), &curr);
      v7 = curr;
    }
    a2 = v3;
  }
  return 2147500037LL;
}
