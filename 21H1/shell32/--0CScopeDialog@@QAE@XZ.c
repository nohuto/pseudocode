/*
 * XREFs of ??0CScopeDialog@@QAE@XZ @ 0x69A54C32
 * Callers:
 *     _CScopeDialog_CreateInstance@12 @ 0x69A59220 (_CScopeDialog_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CScopeDialog *__thiscall CScopeDialog::CScopeDialog(CScopeDialog *this)
{
  *(_DWORD *)this = &CScopeDialog::`vftable'{for `IScopeDialog'};
  *((_DWORD *)this + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_DWORD *)this + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
  *((_DWORD *)this + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 28) = 0;
  return this;
}
