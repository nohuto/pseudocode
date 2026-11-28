/*
 * XREFs of ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MEAAXXZ @ 0x1801C2C10
 * Callers:
 *     <none>
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1801C2D2C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::ComputeTelemetryData(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  char *v2; // rsi
  __int64 v3; // rdi
  struct IContextMenu *v4; // rcx
  __int16 v5; // ax
  unsigned int v6; // edx
  _WORD *v7; // rcx
  __int16 v8; // ax
  _WORD *v9; // rax

  if ( *((_DWORD *)this + 48) )
  {
    if ( GetMenuDefaultItem(*((HMENU *)this + 23), 0, 0) == *((_DWORD *)this + 48) )
      *((_DWORD *)this + 2) |= 2u;
    v2 = (char *)this + 12;
    v3 = 80LL;
    if ( *((_WORD *)this + 6) )
      goto LABEL_10;
    v4 = (struct IContextMenu *)*((_QWORD *)this + 25);
    v5 = 0;
    if ( v4 )
    {
      v6 = *((_DWORD *)this + 52);
      if ( v6 != -1 )
      {
        ContextMenu_GetCommandStringVerb(v4, v6, (unsigned __int16 *)this + 6, 80);
        v5 = *(_WORD *)v2;
      }
    }
    if ( v5 )
    {
LABEL_10:
      *((_DWORD *)this + 2) |= 4u;
    }
    else if ( GetMenuStringW(*((HMENU *)this + 23), *((_DWORD *)this + 48), (LPWSTR)this + 6, 80, 0) )
    {
      v7 = (_WORD *)((char *)this + 12);
      do
      {
        if ( v3 == -2147483566 )
          break;
        v8 = *(_WORD *)((char *)v7 + (char *)L"non-verb context menu item" - v2);
        if ( !v8 )
          break;
        *v7++ = v8;
        --v3;
      }
      while ( v3 );
      v9 = v7 - 1;
      if ( v3 )
        v9 = v7;
      *v9 = 0;
      if ( !v3 )
        *(_WORD *)v2 = 0;
      *((_DWORD *)this + 2) |= 8u;
    }
  }
  else
  {
    *((_DWORD *)this + 2) |= 1u;
  }
}
