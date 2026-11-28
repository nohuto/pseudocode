/*
 * XREFs of ??1CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180135E18
 * Callers:
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180132F80 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18013B160 (--1CSlideshowSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::~CSlideshowFolderHelper(void **this)
{
  volatile signed __int64 *v2; // rcx

  if ( (unsigned __int64)this[94] >= 8 )
    operator delete(this[91]);
  this[94] = (void *)7;
  this[93] = 0LL;
  *((_WORD *)this + 364) = 0;
  if ( (unsigned __int64)this[90] >= 8 )
    operator delete(this[87]);
  this[90] = (void *)7;
  this[89] = 0LL;
  *((_WORD *)this + 348) = 0;
  if ( (unsigned __int64)this[86] >= 8 )
    operator delete(this[83]);
  this[86] = (void *)7;
  this[85] = 0LL;
  *((_WORD *)this + 332) = 0;
  if ( (unsigned __int64)this[82] >= 8 )
    operator delete(this[79]);
  this[82] = (void *)7;
  this[81] = 0LL;
  *((_WORD *)this + 316) = 0;
  if ( (unsigned __int64)this[78] >= 8 )
    operator delete(this[75]);
  this[78] = (void *)7;
  this[77] = 0LL;
  *((_WORD *)this + 300) = 0;
  if ( (unsigned __int64)this[74] >= 8 )
    operator delete(this[71]);
  this[74] = (void *)7;
  this[73] = 0LL;
  *((_WORD *)this + 284) = 0;
  if ( (unsigned __int64)this[70] >= 8 )
    operator delete(this[67]);
  this[70] = (void *)7;
  this[69] = 0LL;
  *((_WORD *)this + 268) = 0;
  v2 = (volatile signed __int64 *)this[66];
  if ( v2 )
  {
    this[66] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v2);
  }
}
