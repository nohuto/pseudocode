/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWINEVENTHOOK__@@@Z @ 0x18023AF54
 * Callers:
 *     ??0ShadingEngine@@QEAA@XZ @ 0x180239D90 (--0ShadingEngine@@QEAA@XZ.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x18023A240 (--1ShadingEngine@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (__cdecl*)(HWINEVENTHOOK__ *),&UnhookWinEvent,wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t> > *this,
        HWINEVENTHOOK__ *ptr)
{
  HWINEVENTHOOK__ *m_ptr; // rsi
  DWORD LastError; // ebx

  m_ptr = this->m_ptr;
  if ( this->m_ptr )
  {
    LastError = GetLastError();
    UnhookWinEvent(m_ptr);
    SetLastError(LastError);
  }
  this->m_ptr = ptr;
}
