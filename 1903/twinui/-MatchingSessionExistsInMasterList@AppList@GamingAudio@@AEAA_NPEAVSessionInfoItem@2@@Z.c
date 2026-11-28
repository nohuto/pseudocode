/*
 * XREFs of ?MatchingSessionExistsInMasterList@AppList@GamingAudio@@AEAA_NPEAVSessionInfoItem@2@@Z @ 0x18025CD7C
 * Callers:
 *     ?UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ @ 0x18025D44C (-UpdateMasterListBasedOnSessionMap@AppList@GamingAudio@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall GamingAudio::AppList::MatchingSessionExistsInMasterList(
        GamingAudio::AppList *this,
        GamingAudio::SessionInfoItem *sii)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Mylast; // rdx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (__cdecl*)(GamingAudio::SessionInfoItem *),&GamingAudio::SessionInfoItemDeleter,wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,GamingAudio::SessionInfoItem *,0,std::nullptr_t> > > *Myfirst; // rbx
  GamingAudio::SessionInfoItem *m_ptr; // rcx
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v7; // rax

  if ( sii )
  {
    Mylast = this->m_sessionsMasterList._Mylast;
    Myfirst = this->m_sessionsMasterList._Myfirst;
    if ( (unsigned int)(Mylast - Myfirst) )
    {
      while ( Myfirst != Mylast )
      {
        m_ptr = Myfirst->m_ptr;
        if ( Myfirst->m_ptr && m_ptr->ValidToDisplay && m_ptr->PID == sii->PID )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(sii->DisplayName.hstr_, 0LL);
          v7 = WindowsGetStringRawBuffer(Myfirst->m_ptr->DisplayName.hstr_, 0LL);
          if ( CompareStringOrdinal(v7, -1, StringRawBuffer, -1, 0) != 2 )
          {
            Myfirst->m_ptr->ValidToDisplay = 0;
            return 0;
          }
          return 1;
        }
        ++Myfirst;
      }
    }
  }
  return 0;
}
