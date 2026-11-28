/*
 * XREFs of ??1CDumpObject@@QAE@XZ @ 0x69A3B02A
 * Callers:
 *     ?DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69A3E0A0 (-DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69AC83E0 (-DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 *     ?DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69B95C40 (-DumpContents@CItemStore@@UAGJHPAUIDebugOutput@@PA_K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ @ 0x69A40A5A (-IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ.c)
 */

void __thiscall CDumpObject::~CDumpObject(struct IDebugOutput **this)
{
  if ( *this )
  {
    IDebugOutput_WriteLine(*this, L"_____________________________________________");
    (*(void (__thiscall **)(_DWORD, struct IDebugOutput *))(*(_DWORD *)*this + 8))(
      *(_DWORD *)(*(_DWORD *)*this + 8),
      *this);
  }
}
