/*
 * XREFs of wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectable__)_::__clone @ 0x1801F2B80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180137B18 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180137B18.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl_long_IInspectable____::__clone(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r11
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1;
  *(_QWORD *)a2 = off_18047A008;
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v4;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(
      v4,
      (volatile int *)a2);
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(v2 + 16);
  result = *(unsigned int *)(v2 + 32);
  *(_DWORD *)(v3 + 32) = result;
  return result;
}
