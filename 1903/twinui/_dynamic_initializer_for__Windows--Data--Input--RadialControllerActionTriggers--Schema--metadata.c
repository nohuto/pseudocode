/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__ @ 0x180004EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180035790 (-GetMetadata@Schema@RadialControllerActionTriggers@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 */

int __fastcall dynamic_initializer_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__(
        bond::Metadata *a1)
{
  Windows::Data::Input::RadialControllerActionTriggers::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerActionTriggers::Schema::metadata__);
}
