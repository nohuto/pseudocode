/*
 * XREFs of ?_RemoveDownloadTask@CTemplateDownloader@@AEAAXI@Z @ 0x18019E71C
 * Callers:
 *     _lambda_15073ed37153bde6ae09d82b69e9caca_::operator() @ 0x18019A994 (_lambda_15073ed37153bde6ae09d82b69e9caca_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 */

void __fastcall CTemplateDownloader::_RemoveDownloadTask(CTemplateDownloader *this, int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rbx
  __int64 *i; // rcx
  __int64 v6; // rdx

  v2 = *((_QWORD *)this + 39);
  v3 = 0LL;
  if ( v2 )
  {
    for ( i = (__int64 *)*((_QWORD *)this + 38); a2 != *(_DWORD *)(*i + 56); ++i )
    {
      if ( ++v3 >= v2 )
        return;
    }
    if ( v3 < v2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
      v6 = *((_QWORD *)this + 39);
      if ( v3 != v6 - 1 )
      {
        memmove_0(
          (void *)(*((_QWORD *)this + 38) + 8 * v3),
          (const void *)(*((_QWORD *)this + 38) + 8 * v3 + 8),
          8 * (v6 - v3) - 8);
        v6 = *((_QWORD *)this + 39);
      }
      *((_QWORD *)this + 39) = v6 - 1;
    }
  }
}
