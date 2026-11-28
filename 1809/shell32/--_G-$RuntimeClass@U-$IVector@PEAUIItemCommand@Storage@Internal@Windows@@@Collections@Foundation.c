/*
 * XREFs of ??_G?$RuntimeClass@U?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIItemCommand@Storage@Internal@Windows@@@234@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A9400
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xaml@UI@Windows@@UINotifiableProperty@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1803A8AD0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICustomProperty@Data@Xa.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVector<Windows::Internal::Storage::IItemCommand *>,Windows::Foundation::Collections::IIterable<Windows::Internal::Storage::IItemCommand *>>::`scalar deleting destructor'(
        void *lpMem,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>(
    (__int64)lpMem,
    a2);
  if ( (v2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
