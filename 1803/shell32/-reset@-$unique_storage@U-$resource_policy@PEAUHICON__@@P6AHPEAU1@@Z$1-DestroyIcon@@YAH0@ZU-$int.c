/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18009ED64
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005DE70 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800707DC (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x1800850BC (-ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z.c)
 *     SHStampIcon @ 0x1801F9300 (SHStampIcon.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x180261BBC (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
        HICON *a1,
        HICON a2)
{
  HICON v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DestroyIcon(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
