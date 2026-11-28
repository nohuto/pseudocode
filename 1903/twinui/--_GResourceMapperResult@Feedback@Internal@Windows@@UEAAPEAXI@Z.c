/*
 * XREFs of ??_GResourceMapperResult@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180248020
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@N@Collections@Foundation@Windows@@U?$IIterable@N@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801555FC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@N@Collections.c)
 */

Windows::Internal::Feedback::ResourceMapperResult *__fastcall Windows::Internal::Feedback::ResourceMapperResult::`scalar deleting destructor'(
        Windows::Internal::Feedback::ResourceMapperResult *this,
        char a2)
{
  HSTRING__ *m_ptr; // rcx
  HSTRING__ *v5; // rcx
  HSTRING__ *v6; // rcx
  HSTRING__ *v7; // rcx

  m_ptr = this->m_rawString.m_ptr;
  if ( m_ptr )
    WindowsDeleteString(m_ptr);
  v5 = this->m_qualifiers.m_ptr;
  if ( v5 )
    WindowsDeleteString(v5);
  v6 = this->m_resourceUri.m_ptr;
  if ( v6 )
    WindowsDeleteString(v6);
  v7 = this->m_filePath.m_ptr;
  if ( v7 )
    WindowsDeleteString(v7);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<double>,Windows::Foundation::Collections::IIterable<double>,Microsoft::WRL::FtmBase>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::IIterable<Windows::UI::StartScreen::JumpListItem *>,Microsoft::WRL::FtmBase> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
